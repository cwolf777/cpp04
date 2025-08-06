/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cwolf <cwolf@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/05 09:58:34 by cwolf             #+#    #+#             */
/*   Updated: 2025/08/06 15:12:39 by cwolf            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "Cat.hpp"

Cat::Cat()
{
	_type = "Cat 🐱";
	_myBrain = new Brain();
	std::cout << "Cat Constructor called" << std::endl;
}

Cat::Cat(const Cat& other) : Animal(other) //type kopiert?
{
	_myBrain = new Brain(*other._myBrain); //warum *
}

Cat& Cat::operator=(const Cat& other)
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

Cat::~Cat()
{
	delete _myBrain;
	std::cout << "Cat Destructor called" << std::endl;
}

void Cat::makeSound() const
{
	std::cout << "Maiu 🐱" << std::endl;
}

Brain& Cat::getBrain() const
{
	return *_myBrain;
}