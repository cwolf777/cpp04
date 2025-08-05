/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongCat.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cwolf <cwolf@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/05 11:05:09 by cwolf             #+#    #+#             */
/*   Updated: 2025/08/05 11:09:40 by cwolf            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "WrongCat.hpp"

WrongCat::WrongCat()
{
	_type = "Wrong Cat ❌🐱";
	std::cout << "Wrong Cat Constructor called ❌" << std::endl;
}

WrongCat::WrongCat(const WrongCat& other) : WrongAnimal(other) {}

WrongCat& WrongCat::operator=(const WrongCat& other)
{
	if (this != &other)
	{
		_type = other._type;
	}
	return *this;
}

WrongCat::~WrongCat()
{
	std::cout << "Wrong Cat Destructor called ❌🐱" << std::endl;
}

void WrongCat::makeSound() const
{
	std::cout << "Wrong Cat Miau ❌🐱" << std::endl;
}