/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cwolf <cwolf@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/04 18:11:44 by cwolf             #+#    #+#             */
/*   Updated: 2025/08/04 18:23:30 by cwolf            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"

Animal::Animal() : _type("Default Animal Type")
{
	std::cout << "Animal Constructor called" << std::endl;
}

Animal::Animal(const Animal& other) : _type(other._type){};

Animal& Animal::operator=(const Animal& other)
{
	if (this != &other)
	{
		this->_type = other._type;
	}
	return *this;
}

Animal::~Animal()
{
	std::cout << "Animal Destructor called" << std::endl;	
}

void Animal::makeSound() const
{
	std::cout << "We hear no specific animal sounds!" << std::endl;
}

std::string Animal::getType() const
{
	return this->_type;
}