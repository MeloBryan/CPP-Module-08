/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bmelo <bmelo@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 01:24:28 by bmelo             #+#    #+#             */
/*   Updated: 2026/11/30 19:21:55 by bmelo            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SPAN_HPP
#define SPAN_HPP

#include <vector>
#include <algorithm>
#include <exception>
#include <iterator>

class Span
{
    private :
        unsigned int _max;
        std::vector<int> _vec;
        Span();
    public :
        Span(unsigned int max);
        Span(const Span &other);
        Span &operator=(const Span &copy);
        ~Span();

        void addNumber(int number);
        unsigned int shortestSpan(void) const;
        unsigned int longestSpan(void) const;
        
        template <typename Iterator>
        void addNumber(Iterator begin, Iterator end)
        {
            typename std::iterator_traits<Iterator>::difference_type dist = std::distance(begin, end);
            if (dist < 0 || static_cast<size_t>(dist) + _vec.size() > _max)
                throw FullSpanException();
            _vec.insert(_vec.end(), begin, end);
        }
        
        class FullSpanException : public std::exception
        {
            public :
                virtual const char *what() const throw()
                {
                    return "Span is already full ...";
                }
        };

        class NoSpanException : public std::exception
        {
            public :
                virtual const char *what() const throw()
                {
                    return("Not enough numbers to find a span ...");
                }
        };
};

#endif