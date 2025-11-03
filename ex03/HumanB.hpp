/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ombatkam <ombatkam@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/07 18:43:49 by ombatkam          #+#    #+#             */
/*   Updated: 2025/10/07 19:21:20 by ombatkam         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef HUMANB_HPP
# define HUMANB_HPP

#include "Weapon.hpp"

class HumanB
{
private:
    Weapon* weaponB;
    std::string name;
public:
    HumanB(const std::string& name);
    ~HumanB();
    void    setWeapon(Weapon& weaponB);
    void    attack() const;
};

#endif