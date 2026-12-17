/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ldepenne <ldepenne@student.42angouleme.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 06:56:50 by ldepenne          #+#    #+#             */
/*   Updated: 2026/12/17 18:07:46 by ldepenne         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PmergeMe.hpp"
#include <cstdlib>
#include <ctime>

// void	randgen(std::vector<int> &vec, size_t tabsize)
// {
// 	int	rand;
// 	for (;tabsize > 0; tabsize--)
// 	{
// 		rand = std::rand() % 100;
// 		vec.push_back(rand);
// 	}
// }

// int	main(void)
// {
// 	std::srand(std::time(NULL));
// 	std::vector<int>	array;
// 	randgen(array, 10);
// 	std::cout << tabIsSort(array) << std::endl;
// }

int	main(int ac, char **av)
{
	if (ac < 2)
	{
		std::cerr << "Error: the program expect more param" << std::endl;
		return 0;
	}
	std::vector<int>	array;
	for (int i = 1; i < ac; i++)
		array.push_back(atoi(av[i]));
	std::cout << "result: " << tabIsSort(array) << std::endl;
}
