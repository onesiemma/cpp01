/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ombatkam <ombatkam@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/07 19:10:19 by ombatkam          #+#    #+#             */
/*   Updated: 2025/10/07 19:27:13 by ombatkam         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "HumanB.hpp"

HumanB::HumanB(const std::string& name) : weaponB(NULL), name(name){}

HumanB::~HumanB(){}

void    HumanB::setWeapon(Weapon& weaponB)
{
    this->weaponB = &weaponB;
}

void    HumanB::attack() const
{
    if (this->weaponB)
    {
        std::cout << this->name << " attacks with their " << this->weaponB->getType() 
        << std::endl;
    }
    else
        std::cout << this->name << " has no weapon to attack with! " << std::endl;
}