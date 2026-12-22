/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ldepenne <ldepenne@student.42angouleme.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 16:21:14 by ldepenne          #+#    #+#             */
/*   Updated: 2026/12/21 16:49:10 by ldepenne         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PmergeMe.hpp"

void	setVector(std::vector<int>& array, int max, char **arg)
{
	for (int i = 1; i < max; i++)
		array.push_back(atoi(arg[i]));
	std::cout << "Before: ";
	printVec(array);
}

int	main(int ac, char **av)
{
	if (ac < 2)
		return printErr("the program expect more param", 0);
	if (parsing(av) != 0)
		return printErr("the arguments must be positive integers", 0);

	std::vector<int>	array;
	setVector(array, ac, av);

	if (tabIsSort(array))
	{
		std::cout << "After: ";
		printVec(array);
		/* @todo print time */
		return 0;
	}
	fordJohnson(array, 2);
}
