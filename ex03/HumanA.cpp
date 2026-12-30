/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanA.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dperez-p <dperez-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/26 12:20:31 by dperez-p          #+#    #+#             */
/*   Updated: 2026/04/26 12:42:05 by dperez-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "HumanA.hpp"
#include "Weapon.hpp"
#include <iostream>

/* Constructor for HumanA and his weapon object*/
HumanA::HumanA(std::string newName, Weapon &newWeapon) : name(newName), weapon(newWeapon)
{

}

/* Print the attack function with the weapon type*/
void HumanA::attack()
{
	std::cout << name << " attacks with their " << weapon.getType() << std::endl;
}
