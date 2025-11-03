/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   replace.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ombatkam <ombatkam@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/09 19:04:48 by ombatkam          #+#    #+#             */
/*   Updated: 2025/10/09 19:54:20 by ombatkam         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "replace.hpp"

replace::replace(const std::string& filename, const std::string& s1, const std::string& s2)
    : filename(filename), s1(s1), s2(s2){}
    
replace::~replace(){}

std::string replace::changeString(const std::string& content) const
{
    std::string result;
    size_t      pos;
    size_t      found;
    if (s1.empty())
        return content;
    pos = 0;
    while ((found = content.find(s1, pos)) != std::string::npos)
    {
        result.append(content, pos, found - pos);
        result.append(s2);
        pos = found + s1.length();
    }
    result.append(content, pos, std::string::npos);
    return (result);
}

bool    replace::readAll() const
{
    std::ifstream   infile;
    std::ofstream   outfile;
    std::string     content;
    std::string     line;
    std::string     new_content;
    
    infile.open(filename.c_str());
    if (!infile)
    {
        std::cerr << "Error: the input file cannot be openned." << std::endl;
        return (false);
    }
    while (std::getline(infile, line))
    {
        content += line;
        if(!infile.eof())
            content += '\n';    
    }
    infile.close();
    new_content = changeString(content);
    outfile.open((filename + ".replace").c_str());
    if (!outfile)
    {
        std::cerr << "Error: the output file cannot be openned" << std::endl;
        return (false);
    }
    outfile << new_content;
    outfile.close();
    return (true);
}
