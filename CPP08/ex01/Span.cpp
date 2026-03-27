/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cfakoube <cfakoube@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/17 11:37:29 by cfakoube          #+#    #+#             */
/*   Updated: 2026/03/17 15:20:29 by cfakoube         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"
#include <algorithm>
#include <iostream>


Span::Span(unsigned int N) : maxSize(N) {}

Span::Span(const Span& other) : vec(other.vec), maxSize(other.maxSize) {}
        
Span &Span::operator=(const Span& other) {
    if (this != &other) {
        this->vec = other.vec;
        this->maxSize = other.maxSize;
    }
    return *this;
}

Span::~Span() {}

void Span::addNumber(const int value) {
    if (this->vec.size() == this->maxSize)
        throw MaximumSizeReached();
    this->vec.push_back(value);
}

void Span::addNumbers(std::vector<int>::iterator begin, std::vector<int>::iterator end) {
    while (begin != end) {
        if (this->vec.size() == this->maxSize)
            throw MaximumSizeReached();
        this->vec.push_back(*begin++);
    }
}

size_t Span::shortestSpan() const {
    size_t size = this->vec.size();
    if (size < 2)
        throw NotEnoughNumbersStored();
        
    std::vector<int> copy = this->vec;
    std::sort(copy.begin(), copy.end());
    size_t shortestSpan = this->vec[1] - this->vec[0];
    for (size_t i = 1, tmp; i < size - 1; i++) {
        tmp = copy[i + 1] - copy[i];
        if (tmp < shortestSpan)
            shortestSpan = tmp;
    }
    return shortestSpan;
}

size_t Span::longestSpan() const {
    size_t size = this->vec.size();
    if (size < 2)
        throw NotEnoughNumbersStored();

    return (*std::max_element(this->vec.begin(), this->vec.end()) - *std::min_element(this->vec.begin(), this->vec.end()));
}

void Span::print() const {
    if (this->vec.empty()) {
        std::cout << "Empty list" << std::endl;
        return;
    }
    if (this->vec.size() > 100)
        std::cout << *std::min_element(this->vec.begin(), this->vec.end()) << " [...] " << *std::max_element(this->vec.begin(), this->vec.end());
    else
        for (size_t i = 0; i < this->vec.size(); i++)
            std::cout << this->vec[i] << " ";
    std::cout << std::endl;
    std::cout << "Shortest span: " << this->shortestSpan() << std::endl;
    std::cout << "Longest span: " << this->longestSpan() << std::endl;
}


const char *Span::MaximumSizeReached::what() const throw() {
    return "Maximum size reached!";
}

const char *Span::NotEnoughNumbersStored::what() const throw() {
    return "Not enough numbers stored!";
}