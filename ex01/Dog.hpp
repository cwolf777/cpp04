/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cwolf <cwolf@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/05 10:20:51 by cwolf             #+#    #+#             */
/*   Updated: 2025/08/06 20:49:08 by cwolf            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once
#include <iostream>
#include "Animal.hpp"
#include "Brain.hpp"

class Dog : public Animal
{
	private:
		Brain* _myBrain;
	public:
		Dog();
		Dog(const Dog& other);
		Dog&operator=(const Dog& other);
		~Dog();
	
		void makeSound() const override;
		Brain* getBrain() const;
};

