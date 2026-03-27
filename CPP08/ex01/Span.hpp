/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cfakoube <cfakoube@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/17 11:34:31 by cfakoube          #+#    #+#             */
/*   Updated: 2026/03/17 15:20:19 by cfakoube         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SPAN_HPP
# define SPAN_HPP

#include <vector>
#include <exception>
#include <cstddef>

class Span {
    private:
        std::vector<int> vec;
        unsigned int maxSize;   
    public:
        Span(unsigned int N);
        Span(const Span& other);
        Span &operator=(const Span& other);
        ~Span();

        void addNumber(const int value);
        void addNumbers(std::vector<int>::iterator begin, std::vector<int>::iterator end);
        size_t shortestSpan() const;
        size_t longestSpan() const;
        void print() const;

        class MaximumSizeReached : public std::exception {
            public:
                const char *what() const throw();
        };

        class NotEnoughNumbersStored : public std::exception {
            public:
                const char *what() const throw();
        };
};

#endif