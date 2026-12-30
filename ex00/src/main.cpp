/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dperez-p <dperez-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/14 17:38:35 by dperez-p          #+#    #+#             */
/*   Updated: 2026/07/14 18:37:06 by dperez-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "easyfind.hpp"
#include <iostream>
#include <vector>
#include <deque>
#include <list>

int	main()
{
	//dinamic array.
	std::vector<int> vec;
	vec.push_back(1);
	vec.push_back(4);
	vec.push_back(7);

	std::cout << "Vector, Correct value" << std::endl;
	try
	{
		std::vector<int>::iterator it = easyfind(vec, 4);
		std::cout << *it << std::endl;
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}
	std::cout << "Vector, Missing value" << std::endl;
		try
	{
		std::vector<int>::iterator it = easyfind(vec, 5);
		std::cout << *it << std::endl;
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}
	//lists are doubly linked lists
	std::list<int> lst;
	lst.push_back(10);
	lst.push_back(20);
	std::cout << "List, Correct value" << std::endl;
	try
	{
		std::list<int>::iterator it = easyfind(lst, 10);
		std::cout << *it << std::endl;
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}
		std::cout << "List, Missing value" << std::endl;
	try
	{
		std::list<int>::iterator it = easyfind(lst, 5);
		std::cout << *it << std::endl;
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}
	//Deque: Block array
	std::deque<int> dq;
	dq.push_back(100);
	dq.push_back(200);
	std::cout << "Deque, Correct value" << std::endl;
	try
	{
		std::deque<int>::iterator it = easyfind(dq, 100);
		std::cout << *it << std::endl;
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}
	std::cout << "Deque, Missing value" << std::endl;
	try
	{
		std::deque<int>::iterator it = easyfind(dq, 300);
		std::cout << *it << std::endl;
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}
	return 0;
}
