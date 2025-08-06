/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Brain.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cwolf <cwolf@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/05 17:43:21 by cwolf             #+#    #+#             */
/*   Updated: 2025/08/06 13:51:19 by cwolf            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once
#include <iostream>

class Brain
{
	private:
		std::string _ideas[100];  
	public:
		Brain();
		Brain(const Brain& other);
		Brain&operator=(const Brain& other);
		~Brain();

		std::string getIdea(int index) const;
		void setIdea(std::string idea, int index);
};