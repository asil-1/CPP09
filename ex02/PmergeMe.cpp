/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PmergeMe.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ldepenne <ldepenne@student.42angouleme.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 06:56:43 by ldepenne          #+#    #+#             */
/*   Updated: 2026/12/22 16:09:51 by ldepenne         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PmergeMe.hpp"

bool	tabIsSort(std::vector<int>& array)
{
	int before;
	for (std::vector<int>::iterator	it = array.begin(); it != array.end(); it++)
	{
		if (it == array.begin())
		{
			before = *it;
			continue;
		}
		if (before > *it)
			return false;
		before = *it;
	}
	return true;
}

size_t	getNbGroup(std::vector<int>& array, size_t groupSize)
{
	return (array.size() / groupSize);
}

//l'index du nombre ou commence le groupe
size_t getIndexStartGroup(size_t groupSize, std::size_t thisGroup)
{
	return (groupSize * thisGroup);
}

//dernier element du groupe (le plus grand)
size_t	getLastIndex(size_t groupSize, size_t thisGroup)
{
	return (getIndexStartGroup(groupSize, thisGroup + 1) - 1);
}

void	fordJohnson(std::vector<int>& array, size_t groupSize)
{
	size_t	nbGroup;
	nbGroup = getNbGroup(array, groupSize);
	if (nbGroup < 2)
		return;
	// merge();
	// if (nbGroup >= 3)
		// insert();
}
