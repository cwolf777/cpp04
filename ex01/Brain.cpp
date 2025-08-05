/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Brain.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cwolf <cwolf@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/05 19:22:52 by cwolf             #+#    #+#             */
/*   Updated: 2025/08/05 19:47:05 by cwolf            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Brain.hpp"

Brain::Brain()
{
	std::cout << "Brain Constructor called" << std::endl;
}

Brain::Brain(const Brain& other)
{

	for (int i = 0; i < 100; i++)
	{
		_ideas[i] = other._ideas[i];
	}
}

Brain& Brain::operator=(const Brain& other)
{
	if (this != &other)
	{
		if (_ideas && other._ideas)
		{
			for (int i = 0; i < 100; i++)
			{
				_ideas[i] = other._ideas[i];
			}
		}
	}
}

Brain::~Brain()
{
	std::cout << "Brain Destructor called" << std::endl;
}