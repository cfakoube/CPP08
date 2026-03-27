/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   MutantStack.hpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cfakoube <cfakoube@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/17 15:24:15 by cfakoube          #+#    #+#             */
/*   Updated: 2026/03/26 18:10:10 by cfakoube         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef MUTANTSTACK_HPP
# define MUTANTSTACK_HPP

#include <stack>

template <typename T>
class MutantStack : public std::stack<T> {
    public:
        MutantStack() : std::stack<T>() {}

        MutantStack(const MutantStack& other) : std::stack<T>(other) {}
        
        MutantStack &operator=(const MutantStack& other) {
            if (this != &other)
                std::stack<T>::operator=(other);
            return *this;
        }
        
        ~MutantStack() {}

        typedef typename std::stack<T>::container_type::iterator it;
        typedef typename std::stack<T>::container_type::const_iterator const_it;
        typedef typename std::stack<T>::container_type::reverse_iterator reverse_it;
        typedef typename std::stack<T>::container_type::const_reverse_iterator const_reverse_it;

        it begin() {return this->c.begin();}
        it end() {return this->c.end();}

        const_it begin() const {return this->c.begin();}
        const_it end() const {return this->c.end();}

        reverse_it rbegin() {return this->c.rbegin();}
        reverse_it rend() {return this->c.rend();}

        const_reverse_it rbegin() const {return this->c.rbegin();}
        const_reverse_it rend() const {return this->c.rend();}
};  



#endif