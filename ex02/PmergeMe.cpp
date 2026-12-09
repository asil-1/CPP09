/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PmergeMe.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ldepenne <ldepenne@student.42angouleme.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 06:56:43 by ldepenne          #+#    #+#             */
/*   Updated: 2026/12/09 20:59:09 by ldepenne         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PmergeMe.hpp"

bool	tabIsSort(std::vector<int>& array)
{
	std::vector<int>::iterator	it = array.begin();
	for (; it != array.end(); it++)
		std::cout << *it << std::endl;
	return 0;
}
