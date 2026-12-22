/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ldepenne <ldepenne@student.42angouleme.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 16:29:05 by ldepenne          #+#    #+#             */
/*   Updated: 2026/12/18 16:39:25 by ldepenne         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PmergeMe.hpp"

int	parsing(char **args)
{
	for (int i = 1; args[i]; i++)
	{
		for (int j = 0; args[i][j]; j++)
			if (!isdigit(args[i][j]))
				return 1;
		if (atol(args[i]) > std::numeric_limits<int>::max())
			return 1;
	}
	return 0;
}
