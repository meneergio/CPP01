/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gwindey <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/04 14:11:49 by gwindey           #+#    #+#             */
/*   Updated: 2026/03/04 14:13:24 by gwindey          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

int	main(void)
{
	// Heap allocation: zombie leeft voort buiten de functie
	Zombie	*heapZombie = newZombie("HeapZombie");
	heapZombie->announce();

	// Stack allocation: zombie wordt meteen vernietigd na de functie
	randomChump("StackZombie");

	// HeapZombie leeft nog steeds, we moeten hem handmatig verwijderen
	delete heapZombie;

	return (0);
}
