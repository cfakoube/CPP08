/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cfakoube <cfakoube@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/17 11:51:11 by cfakoube          #+#    #+#             */
/*   Updated: 2026/03/17 15:21:07 by cfakoube         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"
#include <cstdlib>
#include <iostream>
#include <ctime>
#include "../utils/colors.hpp"

void test(const std::string& str) {
    std::cout << BOLD << BLUE << str << RESET << std::endl; 
}

void error(std::exception& e) {
    std::cout << RED << e.what() << RESET << std::endl;
}

int main() {
    test("Subject test");
    Span sp = Span(5);
    sp.addNumber(6);
    sp.addNumber(3);
    sp.addNumber(17);
    sp.addNumber(9);
    sp.addNumber(11);
    sp.print();

    std::cout << std::endl;

    try {
        Span sp1(5);
        test("Try adding 10 elements to a Span with max size 5");
        for (size_t i = 0; i < 10; i++)
            sp1.addNumber(i);
        sp1.print();
    }
    catch (std::exception& e) {
        error(e);
    }

    std::cout << std::endl;

    try {
        Span sp2(5);
        test("Try finding shortestSpan/longestSpan in a Span with 1 stored element");
        sp2.addNumber(1);
        sp2.shortestSpan();
        sp2.longestSpan();
    }
    catch (std::exception& e) {
        error(e);
    }

    std::cout << std::endl;

    try {
        Span sp3(50000);
        test("Test with 50000 numbers");
        std::srand(std::time(NULL));
        std::vector<int> v;
        for (size_t i = 0; i < 50000; i++)
            v.push_back(std::rand());
        sp3.addNumbers(v.begin(), v.end());
        sp3.print();
    }
    catch (std::exception& e) {
        error(e);
    }
    
    return 0;
}