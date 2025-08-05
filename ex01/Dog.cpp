/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cwolf <cwolf@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/05 10:26:29 by cwolf             #+#    #+#             */
/*   Updated: 2025/08/05 19:16:16 by cwolf            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"

Dog::Dog()
{
	_type = "Dog 🐶";
	_myBrain = new Brain();
	std::cout << "Dog Constructor called" << std::endl;
}
Dog::Dog(const Dog& other) : Animal(other) 
{
	_myBrain = new Brain();
	this->_myBrain = other._myBrain;
};

Dog& Dog::operator=(const Dog& other)
{
	if (this != &other)
	{
		_type = other._type;

		if (_myBrain && other._myBrain)
		{
			for (int i = 0; i < 100; i++)
			{
				this->_myBrain = other._myBrain;
			}
		}
	}
	return *this;
}

Dog::~Dog()
{
	std::cout << "Dog Destructor called" << std::endl;
}

void Dog::makeSound() const
{
	std::cout << "Wuff 🐶" << std::endl;
}