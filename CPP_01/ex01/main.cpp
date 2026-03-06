/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gwindey <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/05 13:46:57 by gwindey           #+#    #+#             */
/*   Updated: 2026/03/05 13:50:14 by gwindey          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

int	main(void)
{
	int		N = 5;
	Zombie	*horde = zombieHorde(N, "Walker");

	for (int i = 0; i < N; i++)
		horde[i].announce();

	// delete[] voor arrays gealloceerd met new[]
	delete[] horde;

	return (0);
}
