/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cwolf <cwolf@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/04 18:05:23 by cwolf             #+#    #+#             */
/*   Updated: 2025/08/06 21:02:54 by cwolf            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "Animal.hpp"
#include "Cat.hpp"
#include "Dog.hpp"
#include "Brain.hpp"

int main ()
{
	// const Animal* wrongAnimal = new Animal();
		
	Animal* zoo[5];
	for (int i = 0; i < 5; i++)
	{
		if (i % 2 == 0)
			zoo[i] = new Dog();
		else
			zoo[i] = new Cat();
	}
	
	std::cout << std::endl;

	for (int i = 0; i < 5; i++)
	{
		delete zoo[i];
	}

	std::cout << std::endl;

	Dog *i = new Dog();
	i->getBrain()->setIdea("🐶: chase the mailman", 0);
	std::cout << i->getBrain()->getIdea(0) << std::endl;
	Dog newDog(*i);
	std::cout << newDog.getBrain()->getIdea(0) << std::endl;
	delete i;

	std::cout << std::endl;

	Cat j;
	Cat newCat;
	j.getBrain().setIdea("🐱: Get me off the tree human", 0);
	newCat = j;
	std::cout << newCat.getBrain().getIdea(0) << std::endl;

	std::cout << std::endl;
	return 0;
}