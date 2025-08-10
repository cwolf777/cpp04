/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cwolf <cwolf@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/04 18:27:46 by cwolf             #+#    #+#             */
/*   Updated: 2025/08/06 20:52:54 by cwolf            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once
#include "Animal.hpp"
#include "Brain.hpp"

class Cat : public Animal
{
	private:
		Brain* _myBrain;
	public:
		Cat();
		Cat(const Cat& other);
		Cat&operator=(const Cat& other);
		~Cat();

		void makeSound() const override;
		Brain& getBrain() const;
};