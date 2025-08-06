/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cwolf <cwolf@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/05 10:26:29 by cwolf             #+#    #+#             */
/*   Updated: 2025/08/06 20:59:27 by cwolf            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"

Dog::Dog() //default werte
{
	_type = "Dog 🐶";
	_myBrain = new Brain();
	std::cout << "Dog Constructor called" << std::endl;
}
Dog::Dog(const Dog& other) : Animal(other) 
{
	_myBrain = new Brain(*other._myBrain);
};

Dog& Dog::operator=(const Dog& other)
{
	if (this != &other)
	{
		_type = other._type;

		if (_myBrain)
		{
			delete _myBrain;
		}
		_myBrain = new Brain(*other._myBrain);
	}
	return *this;
}

Dog::~Dog()
{
	delete _myBrain;
	std::cout << "Dog Destructor called" << std::endl;
}

void Dog::makeSound() const
{
	std::cout << "Wuff 🐶" << std::endl;
}

Brain* Dog::getBrain() const
{
	return _myBrain;
}