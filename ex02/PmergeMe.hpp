/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PmergeMe.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ldepenne <ldepenne@student.42angouleme.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 06:56:46 by ldepenne          #+#    #+#             */
/*   Updated: 2026/12/21 17:08:37 by ldepenne         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PMERGEME_HPP
# define PMERGEME_HPP

# include <iostream>
# include <stdbool.h>
# include <vector>
# include <cstdlib>
# include <limits>

//param recursion: array + taille de groupe x2
//voir obsidian
//voir msg Titouan

bool	tabIsSort(std::vector<int>& array);
void	fordJohnson(std::vector<int>& array, size_t groupSize);

//fonctions de Titouan à faire
size_t	getNbGroup(std::vector<int>& array, size_t groupSize);
// std::size_t getIndex(std::size_t elementByGroup, std::size_t thisGroup); //index tu table correctpondant, c'est quelle groupe ?
size_t getIndexStartGroup(size_t groupSize, std::size_t thisGroup);
// std::size_t getLastIndex(std::size_t elementByGroup, std::size_t group);
size_t	getLastIndex(size_t groupSize, size_t thisGroup);
// int			getValue(std::size_t elementByGroup, const std::vector<int>& tab, std::size_t group); //ressort la valeur de lastIndex
// void		swap(std::size_t elementByGroup, std::vector<int>& tab, std::size_t group1, std::size_t group2);
// void		erase(std::size_t elementByGroup, std::vector<int>& tab, std::size_t group);
// void		pushBack(std::size_t elementByGroup, const std::vector<int>& mainChain, std::size_t group, std::vector<int>& secondChain);
// void		move(std::size_t elementByGroup, std::vector<int>& mainChain, std::size_t group, std::vector<int>& secondChain); //cree un nouveau tab et vire a la fin, push back et erase
// void		insert(std::size_t elementByGroup, std::vector<int>& tab1, std::size_t group1, const std::vector<int>& tab2, std::size_t group2);

//print.cpp
int		printErr(std::string msg_err, int num_err);
void	printVec(std::vector<int>& array);

//parsing.cpp
int		parsing(char **args);

#endif
