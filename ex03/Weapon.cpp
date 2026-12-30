/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dperez-p <dperez-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/26 11:40:40 by dperez-p          #+#    #+#             */
/*   Updated: 2026/04/26 13:17:17 by dperez-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Weapon.hpp"

/* Weapon constructor */
Weapon::Weapon(const std::string &parseType) : type(parseType)
{
}

/* Return the weapon type */
const std::string &Weapon::getType() const
{
	return (type);
}

/* Set the weapon object and return nothing*/
void Weapon::setType(std::string newType)
{
	type = newType;
}
