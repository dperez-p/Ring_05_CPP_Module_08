/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dperez-p <dperez-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/15 12:55:32 by dperez-p          #+#    #+#             */
/*   Updated: 2026/07/15 18:10:20 by dperez-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"
#include <algorithm>

Span::Span(int i)
{
	if (i < 0)
		throw Span::NegativeSizeException();
	_maxSize = static_cast<unsigned int>(i);
	_numbers.reserve(_maxSize);
}

Span::Span(unsigned int N) : _maxSize(N)
{
	_numbers.reserve(_maxSize);
}

Span::Span(const Span &other) : _maxSize(other._maxSize), _numbers(other._numbers)
{}

Span& Span::operator=(const Span &other)
{
	if (this != &other)
	{
		_maxSize = other._maxSize;
		_numbers = other._numbers;
	}
	return (*this);
}

Span::~Span()
{}

void	Span::addNumber(int number)
{
	if (_numbers.size() >= _maxSize)
	{
		throw	Span::SpanFullException();
	}
	_numbers.push_back(number);
}

int	Span::shortestSpan() const
{
	if (_numbers.size() < 2)
		throw Span::NotEnoughNumbersException();
	std::vector<int> sorted(_numbers);
	std::sort(sorted.begin(), sorted.end());

	int	minDiff = sorted[1] - sorted[0];
	for (size_t i = 2; i < sorted.size(); ++i)
	{
		int diff = sorted[i] - sorted[i - 1];
		if (diff < minDiff)
			minDiff = diff;
	}
	return (minDiff);
}

int	Span::longestSpan() const
{
	if (_numbers.size() < 2)
		throw Span::NotEnoughNumbersException();
	std::vector<int>::const_iterator minIt = std::min_element(_numbers.begin(), _numbers.end());
	std::vector<int>::const_iterator maxIt = std::max_element(_numbers.begin(), _numbers.end());
	return (*maxIt - *minIt);
}

const char *Span::SpanFullException::what() const throw()
{
	return ("Span: Is full, can't add more numbers.");
}

const char *Span::NotEnoughNumbersException::what() const throw()
{
	return ("Span: Need atleast 2 numbers.");
}

const char *Span::NegativeSizeException::what() const throw()
{
	return ("Span: size cannot be negative.");
}
