/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dperez-p <dperez-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/15 12:55:26 by dperez-p          #+#    #+#             */
/*   Updated: 2026/07/15 18:15:44 by dperez-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <iostream>
#include <vector>
#include <exception>

class Span
{
private:
	Span();
	unsigned int		_maxSize;
	std::vector<int>	_numbers;
public:
	Span(int i);
	Span(unsigned int i);
	Span(const Span& other);
	Span& operator=(const Span& other);
	~Span();

	void	addNumber(int number);
	int		shortestSpan() const;
	int		longestSpan() const;

	template <typename InputIterator>
	void addRange(InputIterator begin, InputIterator end);

	class SpanFullException : public std::exception
	{
		public:
			const char *what() const throw();
	};

	class NotEnoughNumbersException : public std::exception
	{
		public:
			const char *what() const throw();
	};

	class NegativeSizeException : public std::exception
	{
		public:
			const char *what() const throw();
	};
};

template <typename InputIterator>
void	Span::addRange(InputIterator begin, InputIterator end)
{
	for (InputIterator it = begin; it != end; ++it)
		addNumber(*it);
}
