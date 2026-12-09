/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ldepenne <ldepenne@student.42angouleme.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 06:56:50 by ldepenne          #+#    #+#             */
/*   Updated: 2026/12/09 21:09:08 by ldepenne         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PmergeMe.hpp"
#include <cstdlib>
#include <ctime>

void	randgen(std::vector<int> &vec, size_t tabsize)
{
	int	rand;
	for (;tabsize > 0; tabsize--)
	{
		rand = std::rand() % 100;
		vec.push_back(rand);
	}
}

int	main(void)
{
	std::srand(std::time(NULL));
	// if (ac < 2)
// 	{
		// std::cerr << "Error: the program expect more param" << std::endl;
		// return 0;
	// }
	std::vector<int>	array;
	randgen(array, 10);
	tabIsSort(array);
}
