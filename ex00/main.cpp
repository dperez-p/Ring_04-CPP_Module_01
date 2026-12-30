/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dperez-p <dperez-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/23 12:05:02 by dperez-p          #+#    #+#             */
/*   Updated: 2026/04/23 13:20:34 by dperez-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

int	main()
{
	Zombie *heapZ = newZombie("HeapZombie");
	heapZ->announce();

	randomChump("StackZombie");
	delete heapZ;
	return 0;
}
