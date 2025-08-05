/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongAnimal.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cwolf <cwolf@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/05 10:54:00 by cwolf             #+#    #+#             */
/*   Updated: 2025/08/05 11:12:58 by cwolf            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "WrongAnimal.hpp"

WrongAnimal::WrongAnimal() : _type("Default Wrong Animal Type ❌")
{
	std::cout << "Wrong Animal Constructor called ❌" << std::endl;
}

WrongAnimal::WrongAnimal(const WrongAnimal& other)
{
	_type = other._type;
}

WrongAnimal& WrongAnimal::operator=(const WrongAnimal& other)
{
	if (this != &other)
	{
		this->_type = other._type;
	}
	return *this;
}

WrongAnimal::~WrongAnimal()
{
	std::cout << "Wrong Animal Destructor called ❌" << std::endl;
}

void WrongAnimal::makeSound() const
{
	std::cout << "Wrong Animal Default Sounds ❌" << std::endl;
}

std::string WrongAnimal::getType() const
{
	return _type;
}