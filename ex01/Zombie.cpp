/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dperez-p <dperez-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/23 10:05:08 by dperez-p          #+#    #+#             */
/*   Updated: 2026/04/25 10:25:08 by dperez-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

Zombie::Zombie() : name("unnamed")
{
}

/* Constructor */
Zombie::Zombie(std::string name) : name(name)
{
}

/* Announce the creaton of the zombie */
void	Zombie::announce(void)
{
	std::cout << name << ": BraiiiiiiinnnzzzZ..." << std::endl;
}

void	Zombie::setName(std::string name)
{
	this->name = name;
}

/* Announce the destroy of the Zombie */
Zombie::~Zombie()
{
	std::cout << name << " is destroyed." << std::endl;
}