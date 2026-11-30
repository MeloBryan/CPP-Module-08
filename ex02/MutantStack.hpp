/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   MutantStack.hpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bmelo <bmelo@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 07:04:29 by bmelo             #+#    #+#             */
/*   Updated: 2026/11/30 07:07:32 by bmelo            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef MUTANTSTACK_HPP
#define MUTANTSTACK_HPP

#include <stack>
#include <deque>

template <typename T, typename Container = std::deque<T> >
class MutantStack : public std::stack<T, Container>
{
    public :
        MutantStack();
        MutantStack(const MutantStack &other);
        MutantStack &operator=(const MutantStack &copy);
        ~MutantStack();

        typedef typename Container::iterator iterator;

        iterator begin();
        iterator end();
};

#include "MutantStack.tpp"

#endif
