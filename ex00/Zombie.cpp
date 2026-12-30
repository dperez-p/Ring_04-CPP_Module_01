/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dperez-p <dperez-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/23 10:05:08 by dperez-p          #+#    #+#             */
/*   Updated: 2026/04/26 13:39:55 by dperez-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

/* Constructor */
Zombie::Zombie(std::string name) : name(name)
{
}

/* Announce the creation of the zombie */
void	Zombie::announce(void)
	{
		std::cout << name << ": BraiiiiiiinnnzzzZ..." << std::endl;
	}

/* Announce the destroy of the Zombie */
Zombie::~Zombie()
{
	std::cout << name << " is destroyed." << std::endl;
}