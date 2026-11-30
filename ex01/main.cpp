/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bmelo <bmelo@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 02:12:33 by bmelo             #+#    #+#             */
/*   Updated: 2026/11/30 02:15:48 by bmelo            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"
#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>
#include <climits>

int main()
{
    try
    {
        Span sp = Span(5);
        sp.addNumber(6);
        sp.addNumber(3);
        sp.addNumber(17);
        sp.addNumber(9);
        sp.addNumber(11);

        std::cout << "Shortest span : " << sp.shortestSpan() << std::endl;
        std::cout << "Longest span  : " << sp.longestSpan() << std::endl;

        std::cout << "Tentative d'ajout d'un 6eme nombre..." << std::endl;
        sp.addNumber(42);
    }
    catch (const std::exception &e)
    {
        std::cerr << "Exception attrapee : " << e.what() << std::endl;
    }
    try
    {
        Span emptySpan(5);
        emptySpan.addNumber(42);
        std::cout << emptySpan.shortestSpan() << std::endl;
    }
    catch (const std::exception &e)
    {
        std::cerr << "Exception attrapee : " << e.what() << std::endl;
    }
    try
    {
        Span extremeSpan(2);
        extremeSpan.addNumber(INT_MIN);
        extremeSpan.addNumber(INT_MAX);

        std::cout << "Shortest span : " << extremeSpan.shortestSpan() << std::endl;
        std::cout << "Longest span  : " << extremeSpan.longestSpan() << std::endl;
    }
    catch (const std::exception &e)
    {
        std::cerr << "Exception attrapee : " << e.what() << std::endl;
    }
    try
    {
        std::srand(std::time(NULL));
        std::vector<int> bigVec;
        for (int i = 0; i < 15000; ++i)
            bigVec.push_back(std::rand());

        Span bigSpan(15000);
        bigSpan.addNumber(bigVec.begin(), bigVec.end());

        std::cout << "Shortest span (15k) : " << bigSpan.shortestSpan() << std::endl;
        std::cout << "Longest span  (15k) : " << bigSpan.longestSpan() << std::endl;
    }
    catch (const std::exception &e)
    {
        std::cerr << "Exception attrapee : " << e.what() << std::endl;
    }

    return 0;
}