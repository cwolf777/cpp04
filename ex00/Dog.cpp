/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cwolf <cwolf@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/05 10:26:29 by cwolf             #+#    #+#             */
/*   Updated: 2025/08/05 10:36:04 by cwolf            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"

Dog::Dog()
{
	_type = "Dog 🐶";
	std::cout << "Dog Constructor called" << std::endl;
}
Dog::Dog(const Dog& other) : Animal(other) {};

Dog& Dog::operator=(const Dog& other)
{
	if (this != &other)
	{
		_type = other._type;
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