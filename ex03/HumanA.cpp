/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanA.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ombatkam <ombatkam@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/07 19:05:58 by ombatkam          #+#    #+#             */
/*   Updated: 2025/10/07 19:24:06 by ombatkam         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "HumanA.hpp"

HumanA::HumanA(const std::string& name, Weapon& weaponA)
    : weaponA(weaponA), name(name){}

HumanA::~HumanA(){}

void    HumanA::attack() const
{
    std::cout << this->name << " attacks with their " << this->weaponA.getType() << std::endl;
}
