/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongAnimal.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cwolf <cwolf@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/31 14:55:59 by cwolf             #+#    #+#             */
/*   Updated: 2025/08/04 13:34:46 by cwolf            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "WrongAnimal.hpp"

WrongAnimal::WrongAnimal() : _type("default WrongAnimal")
{
	std::cout << "WrongAnimal Constructor called" << std::endl;
};

WrongAnimal::WrongAnimal(const WrongAnimal& other) : _type(other._type) {};

WrongAnimal& WrongAnimal::operator=(const WrongAnimal& other)
{
	if (this != &other)
	{
		this->_type = other._type;
	}
	return *this;
};

WrongAnimal::~WrongAnimal()
{
	std::cout << "WrongAnimal Destructor called" << std::endl;	
};

void WrongAnimal::makeSound() const
{
	std::cout << "We hear no specific WrongAnimal sounds!" << std::endl;
}

std::string WrongAnimal::getType() const
{
	return this->_type;
}