/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ombatkam <ombatkam@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/07 17:41:07 by ombatkam          #+#    #+#             */
/*   Updated: 2025/10/07 17:54:10 by ombatkam         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>

int main()
{
    std::string str = "HI THIS IS BRAIN";
    std::string* stringPTR = &str;
    std::string& stringREF = str;
    std::cout << "Memory address of the string:     " << &str << std::endl;
    std::cout << "Memory address held by stringPTR: " << stringPTR << std::endl;
    std::cout << "Memory addree held by stringREF:  " << &stringREF << std::endl;
    std::cout << std::endl;
    std::cout << "Value of the string:              " << str << std::endl;
    std::cout << "Value pointed by stringPTR:       " << *stringPTR << std::endl;
    std::cout << "Value pointed by stringREF:       " << stringREF << std::endl;
    return (0);
}