/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dperez-p <dperez-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/15 18:31:49 by dperez-p          #+#    #+#             */
/*   Updated: 2026/07/16 17:46:07 by dperez-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "MutantStack.hpp"
#include <list>
#include <vector>

int main()
{
	std::cout << "=== Subject test ===" << std::endl;
	MutantStack<int> mstack;
	mstack.push(5);
	mstack.push(17);
	std::cout << mstack.top() << std::endl;
	mstack.pop(); // delete top elemment without return
	std::cout << mstack.size() << std::endl;
	mstack.push(3);
	mstack.push(5);
	mstack.push(737);
	//[...]
	mstack.push(0);
	MutantStack<int>::iterator it = mstack.begin();
	MutantStack<int>::iterator ite = mstack.end();
	++it;
	--it;
	while (it != ite)
	{
		std::cout << *it << std::endl;
		++it;
	}
	std::stack<int> s(mstack);


	std::cout << "\n=== Test with std::list ===" << std::endl;
	std::list<int> lstack;

	lstack.push_back(5);
	lstack.push_back(17);
	std::cout << lstack.back() << std::endl;
	lstack.pop_back();
	std::cout << lstack.size() << std::endl;
	lstack.push_back(3);
	lstack.push_back(5);
	lstack.push_back(737);
	lstack.push_back(0);

	std::list<int>::iterator lit = lstack.begin();
	std::list<int>::iterator lite = lstack.end();

	++lit;
	--lit;
	while (lit != lite)
	{
		std::cout << *lit << std::endl;
		++lit;
	}

	std::cout << "\n=== Test with MutantStack<int, std::vector<int> > ===" << std::endl;
	MutantStack<int, std::vector<int> > vstack;

	vstack.push(5);
	vstack.push(17);
	std::cout << vstack.top() << std::endl;
	vstack.pop();
	std::cout << vstack.size() << std::endl;
	vstack.push(3);
	vstack.push(5);
	vstack.push(737);
	vstack.push(0);

	MutantStack<int, std::vector<int> >::iterator vit = vstack.begin();
	MutantStack<int, std::vector<int> >::iterator vite = vstack.end();

	++vit;
	--vit;
	while (vit != vite)
	{
		std::cout << *vit << std::endl;
		++vit;
	}

	std::cout << "\n=== Test with const MutantStack ===" << std::endl;
	const MutantStack<int> constStack(mstack);
	MutantStack<int>::const_iterator cit = constStack.begin();
	MutantStack<int>::const_iterator cite = constStack.end();
	while (cit != cite)
	{
		std::cout << *cit << std::endl;
		++cit;
	}

	std::cout << "\n=== Test copy and assignment ===" << std::endl;
	mstack.push(1);
	MutantStack<int> copiedStack(mstack);
	MutantStack<int> assignedStack;
	mstack.pop();
	assignedStack = mstack;
	std::cout << copiedStack.top() << std::endl;
	std::cout << assignedStack.top() << std::endl;

	return 0;
}
