/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ldepenne <ldepenne@student.42angouleme.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 16:24:25 by ldepenne          #+#    #+#             */
/*   Updated: 2026/12/18 16:45:34 by ldepenne         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PmergeMe.hpp"

/* @return num_err pass in param, before it print "Error: msg_err" */
int	printErr(std::string msg_err, int num_err)
{
	std::cerr << "Error: " << msg_err << std::endl;
	return num_err;
}

void	printVec(std::vector<int>& array)
{
	std::vector<int>::const_iterator	it = array.begin();
	for (; it != array.end(); it++)
	{
		std::cout << *it;
		if (it != array.end() - 1)
			std::cout << " ";
	}
	std::cout << std::endl;
}
