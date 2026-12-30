/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dperez-p <dperez-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/15 12:55:18 by dperez-p          #+#    #+#             */
/*   Updated: 2026/07/15 18:29:45 by dperez-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"
#include <iostream>
#include <vector>

static void subjectExample()
{
	std::cout << "--- Subject example ---" << std::endl;
	Span sp(5);
	sp.addNumber(6);
	sp.addNumber(3);
	sp.addNumber(17);
	sp.addNumber(9);
	sp.addNumber(11);
	std::cout << sp.shortestSpan() << std::endl;
	std::cout << sp.longestSpan() << std::endl;
}

//need 2 containers iterators
static void bigRangeTest()
{
	std::cout << "--- Test with 10k numbers added with addRange ---" << std::endl;
	const unsigned int count = 10000;
	std::vector<int> numbers;
	numbers.reserve(count);

	for (unsigned int i = 0; i < count; ++i)
		numbers.push_back(static_cast<int>(i));

	Span span(count);
	span.addRange(numbers.begin(), numbers.end());
	std::cout << span.shortestSpan() << std::endl;
	std::cout << span.longestSpan() << std::endl;
}

static void emptyAndSingleElementTests()
{
	std::cout << "--- Empty and single element tests ---" << std::endl;
	Span empty(0);

	try
	{
		empty.addNumber(1);
	}
	catch (const std::exception &e)
	{
		std::cout << e.what() << std::endl;
	}

	Span single(1);
	single.addNumber(42);

	try
	{
		single.shortestSpan();
	}
	catch (const std::exception &e)
	{
		std::cout << e.what() << std::endl;
	}

	try
	{
		single.longestSpan();
	}
	catch (const std::exception &e)
	{
		std::cout << e.what() << std::endl;
	}
}

static void overflowTest()
{
	std::cout << "--- Overflow test ---" << std::endl;
	Span small(2);
	small.addNumber(1);
	small.addNumber(2);

	try
	{
		small.addNumber(3);
	}
	catch (const std::exception &e)
	{
		std::cout << e.what() << std::endl;
	}
}

static void emptyRangeAndCopyTests()
{
	std::cout << "--- Empty range and copy tests ---" << std::endl;
	std::vector<int> emptyRange;
	Span rangeSpan(3);
	rangeSpan.addRange(emptyRange.begin(), emptyRange.end());

	Span original(3);
	original.addNumber(10);
	original.addNumber(20);

	Span copy(original);
	std::cout << copy.shortestSpan() << std::endl;
	std::cout << copy.longestSpan() << std::endl;

	Span assigned(3);
	assigned = original;
	std::cout << assigned.shortestSpan() << std::endl;
	std::cout << assigned.longestSpan() << std::endl;
}

static void	negativeSizeTest()
{
	std::cout << "--- Negative range test ---" << std::endl;
	try
	{
		Span negativeTest(-5);
		(void)negativeTest;
	}
	catch (const std::exception &e)
	{
		std::cout << e.what() << std::endl;
	}
}

int main()
{
	subjectExample();
	bigRangeTest();
	emptyAndSingleElementTests();
	overflowTest();
	emptyRangeAndCopyTests();
	negativeSizeTest();

	return 0;
}
