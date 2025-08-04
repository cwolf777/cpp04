/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cwolf <cwolf@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/31 14:55:59 by cwolf             #+#    #+#             */
/*   Updated: 2025/08/04 13:12:02 by cwolf            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "Animal.hpp"

Animal::Animal() : _type("default animal")
{
	std::cout << "Animal Constructor called" << std::endl;
};

// Animal::Animal(std::string type)
// {
// 	_type = type;
// 	std::cout << "Animal Type Constructor called" << std::endl;	
// };

Animal::Animal(const Animal& other) : _type(other._type) {};

Animal& Animal::operator=(const Animal& other)
{
	if (this != &other)
	{
		this->_type = other._type;
	}
	return *this;
};

Animal::~Animal()
{
	std::cout << "Animal Destructor called" << std::endl;	
};

void Animal::makeSound() const
{
	std::cout << "We hear no specific animal sounds!" << std::endl;
}

std::string Animal::getType() const
{
	return this->_type;
}