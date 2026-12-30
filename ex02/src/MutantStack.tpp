/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   MutantStack.tpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dperez-p <dperez-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/15 18:31:47 by dperez-p          #+#    #+#             */
/*   Updated: 2026/07/16 17:12:13 by dperez-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include "MutantStack.hpp"

//Default constructor
template<typename T, typename Container>
MutantStack<T, Container>::MutantStack() : std::stack<T, Container>()
{
/* 	std::cout << "Default constructor called!" << std::endl; */
}

//Copy constructor
template<typename T, typename Container>
MutantStack<T, Container>::MutantStack(const MutantStack& other) : std::stack<T, Container>(other)
{
/* 	std::cout << "Copy constructor called!" << std::endl; */
}

//Assignment operator
template<typename T, typename Container>
MutantStack<T, Container> &MutantStack<T, Container>::operator=(const MutantStack& other)
{
	if (this != &other)
		std::stack<T, Container>::operator=(other);
/* 	std::cout << "Assignment operator called!" << std::endl; */
	return (*this);
}

//Desctructor
template<typename T, typename Container>
MutantStack<T, Container>::~MutantStack()
{
/* 	std::cout << "Destructor called!" << std::endl; */
}

//typedef
template<typename T, typename Container>
typename MutantStack<T, Container>::iterator MutantStack<T,Container>::begin()
{
	return (this->c.begin());
}


//acces to C on the corresponsive container to iterate
template<typename T, typename Container>
typename MutantStack<T, Container>::iterator MutantStack<T,Container>::end()
{
	return (this->c.end());
}

//acces to C on the corresponsive container to iterate
template<typename T, typename Container>
typename MutantStack<T, Container>::const_iterator MutantStack<T,Container>::begin() const
{
	return (this->c.begin());
}

//acces to C on the corresponsive container to iterate
template<typename T, typename Container>
typename MutantStack<T, Container>::const_iterator MutantStack<T,Container>::end() const
{
	return (this->c.end());
}
