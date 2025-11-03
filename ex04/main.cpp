/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ombatkam <ombatkam@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/09 19:41:10 by ombatkam          #+#    #+#             */
/*   Updated: 2025/10/09 19:50:33 by ombatkam         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "replace.hpp"

int main(int argc, char **argv)
{
    std::string filename;
    std::string s1;
    std::string s2;
    
    if (argc != 4)
    {
        std::cerr << "Usage: ./replace <filename> <s1> <s2>" <<std::endl;
        return (1);
    }
    filename = argv[1];
    s1 = argv[2];
    s2 = argv[3];
    replace mynew_str(filename, s1, s2);
    if (!mynew_str.readAll())
        return(1);
    return(0);
}