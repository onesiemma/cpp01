/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ombatkam <ombatkam@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/07 18:51:54 by ombatkam          #+#    #+#             */
/*   Updated: 2025/10/07 18:56:35 by ombatkam         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Weapon.hpp"

Weapon::Weapon(const std::string& type) : type(type){}
Weapon::~Weapon(){}

const std::string&  Weapon::getType() const
{
    return this->type;
}

void    Weapon::setType(const std::string& newtype)
{
    this->type = newtype;
}
