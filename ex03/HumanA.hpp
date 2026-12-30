/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanA.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dperez-p <dperez-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/26 12:12:08 by dperez-p          #+#    #+#             */
/*   Updated: 2026/04/26 13:07:32 by dperez-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef HUMAN_A
# define HUMAN_A

#include "Weapon.hpp"

class HumanA
{
	private:
		std::string	name;
		Weapon &weapon;
	public:
		HumanA(std::string newName, Weapon &newWeapon);
		void	attack();
};

#endif