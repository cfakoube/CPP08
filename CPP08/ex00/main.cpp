/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cfakoube <cfakoube@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/17 07:55:36 by cfakoube          #+#    #+#             */
/*   Updated: 2026/03/24 13:38:24 by cfakoube         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "easyfind.hpp"
#include <vector>
#include <list>
#include <deque>
#include <iostream>
#include <sstream>
#include <cstdlib>
#include "../utils/colors.hpp"

template <typename T>
void testContainer(T &container, int toFind, const std::string &name) {
    typename T::iterator it = easyfind(container, toFind);
    std::cout << BLUE << BOLD <<  "std::" << name << "<int>" << RESET << std::endl;
    std::cout << GREEN << "found: " << *it << RESET << std::endl << "next: ";
    if  (++it != container.end())
        std::cout << *it;
    else
        std::cout << "N/A";
    std::cout << std::endl;
}

bool isInteger(const char *string) {
    int nb;
    std::stringstream ss(string);
    ss >> nb;
    return (ss.fail() || !ss.eof() ? false : true);
}

int main(int ac, char **av) {
    if (ac == 1)
        std::cout << YELLOW << "Usage: ./easyfind int int int..." << RESET << std::endl;
    else 
        try {
            std::vector<int>   inputVec;
            std::list<int>      inputList;
            std::deque<int>     inputDeq;
            
            for (int i = 1; i < ac; i++)
                if (isInteger(av[i])) {
                    inputVec.push_back(std::atoi(av[i]));
                    inputList.push_back(std::atoi(av[i]));
                    inputDeq.push_back(std::atoi(av[i]));
                }
                else
                    throw(std::runtime_error("Invalid integer!"));
            std::cout << "Integer to find: ";
            std::string s;
            std::getline(std::cin, s);
            if (isInteger(s.c_str())) {
                testContainer(inputVec, std::atoi(s.c_str()), "vector");
                std::cout << std::endl;
                testContainer(inputList, std::atoi(s.c_str()), "list");
                std::cout << std::endl;
                testContainer(inputDeq, std::atoi(s.c_str()), "deque");
            }
            else
                throw (std::runtime_error("Invalid integer!"));
        }
        catch (const std::exception &e) {
            std::cout << RED << e.what() << RESET << std::endl;
        }
}
