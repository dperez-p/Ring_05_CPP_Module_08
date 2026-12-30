/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   MutantStack.hpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dperez-p <dperez-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/15 18:31:47 by dperez-p          #+#    #+#             */
/*   Updated: 2026/07/16 17:02:26 by dperez-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

/*
** MutantStack hereda PUBLICAMENTE de std::stack.
**
** std::stack guarda su contenedor real (por defecto un std::deque)
** en un atributo miembro llamado "c", declarado como "protected".
** Al heredar, nuestra clase hija tiene acceso directo a ese "c".
** Como "c" ya es un contenedor normal (deque, vector...), ya trae
** sus propios iteradores. Solo necesitamos exponerlos hacia afuera
** con nuestros propios begin()/end().
*/

#include <iostream>
#include <stack>
#include <deque>

template<typename T, typename Container = std::deque<T> >
class MutantStack : public std::stack<T, Container>
{
public:
	MutantStack();
	MutantStack(const MutantStack& other);

	MutantStack& operator=(const MutantStack& other);
	~MutantStack();

	//typedef
	typedef typename Container::const_iterator	const_iterator;
	typedef typename Container::iterator		iterator;

	//iterators
	iterator begin();
	iterator end();
	const_iterator begin() const;
	const_iterator end() const;
};

#include "MutantStack.tpp"
