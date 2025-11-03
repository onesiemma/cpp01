/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   replace.hpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ombatkam <ombatkam@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/09 18:52:35 by ombatkam          #+#    #+#             */
/*   Updated: 2025/10/09 19:20:17 by ombatkam         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef REPLACE_HPP
# define REPLACE_HPP

#include <string>
#include <iostream>
#include <fstream>

class replace
{
private:
    std::string filename;
    std::string s1;
    std::string s2;
    std::string changeString(const std::string& content) const;
public:
    replace(const std::string& filename, const std::string& s1, const std::string& s2);
    ~replace();
    bool    readAll() const;
};





#endif // !REPLACE_HPP
