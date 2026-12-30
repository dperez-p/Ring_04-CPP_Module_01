/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dperez-p <dperez-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/25 10:08:39 by dperez-p          #+#    #+#             */
/*   Updated: 2026/04/25 18:38:05 by dperez-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

int	main()
{
	const int	count = 3;
	Zombie		*horde = zombieHorde(count, "Walker");

	if (!horde)
		return 1;
	for (int i = 0; i < count; i++)
		horde[i].announce();
	delete[] horde;
	return 0;
}
