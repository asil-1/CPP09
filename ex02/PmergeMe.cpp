/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PmergeMe.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ldepenne <ldepenne@student.42angouleme.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 06:56:43 by ldepenne          #+#    #+#             */
/*   Updated: 2026/12/17 18:08:16 by ldepenne         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PmergeMe.hpp"

bool	tabIsSort(std::vector<int>& array)
{
	std::vector<int>::iterator	it = array.begin();
	int before = *it;
	it++;
	for (; it != array.end(); it++)
	{
		if (before > *it)
			return false;
		before = *it;
	}
	return true;
}
