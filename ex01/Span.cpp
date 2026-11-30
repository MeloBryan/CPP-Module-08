/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bmelo <bmelo@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 01:49:02 by bmelo             #+#    #+#             */
/*   Updated: 2026/11/30 02:14:05 by bmelo            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"
#include <climits>

Span::Span() : _max(0)
{}

Span::Span(unsigned int max) : _max(max)
{
    _vec.reserve(max);
}

Span::Span(const Span &other) : _max(other._max), _vec(other._vec)
{}

Span &Span::operator=(const Span &copy)
{
    if (this != &copy)
    {
        this->_max = copy._max;
        this->_vec = copy._vec;
    }
    return (*this);
}

Span::~Span()
{}

void Span::addNumber(int number)
{
    if (_vec.size() >= _max)
        throw FullSpanException();
    _vec.push_back(number);
}

unsigned int Span::longestSpan(void) const
{
    if (_vec.size() < 2)
        throw NoSpanException();
    int min = *std::min_element(_vec.begin(), _vec.end());
    int max = *std::max_element(_vec.begin(), _vec.end());
    return (static_cast<unsigned int>(static_cast<long>(max) - static_cast<long>(min)));
}

unsigned int Span::shortestSpan(void) const
{
    if (_vec.size() < 2)
        throw NoSpanException();
    std::vector<int> tmp(_vec);
    std::sort(tmp.begin(), tmp.end());

    unsigned int minSpan = UINT_MAX;
    for (size_t i=0;i<tmp.size()-1;++i)
    {
        unsigned int diff = static_cast<unsigned int>(static_cast<long>(tmp[i + 1]) - static_cast<long>(tmp[i]));
        if (diff < minSpan)
            minSpan = diff;
    }
    return (minSpan);
}