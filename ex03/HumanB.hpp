/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dperez-p <dperez-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/26 12:32:31 by dperez-p          #+#    #+#             */
/*   Updated: 2026/04/26 13:07:36 by dperez-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef HUMAN_B
# define HUMAN_B

#include "Weapon.hpp"

class HumanB
{
	private:
		std::string	name;
		Weapon *weapon;
	public:
		HumanB(std::string newName);
		void	setWeapon(Weapon &newWeapon);
		void	attack();
};

#endif