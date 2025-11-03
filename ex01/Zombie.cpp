/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ombatkam <ombatkam@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/06 17:34:10 by ombatkam          #+#    #+#             */
/*   Updated: 2025/10/06 19:18:18 by ombatkam         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

Zombie::Zombie()
{
    //default constructor for zombieHorde
}
Zombie::Zombie(std::string name) : name(name){}
Zombie::~Zombie()
{
    std::cout << name << " is destroyed 💀" << std::endl;
}

void    Zombie::announce()
{
    std::cout << name << ": BraiiiiiiinnnzzzZ..." << "\n";
}

void    Zombie::setName(std::string name)
{
    this->name = name;
}
