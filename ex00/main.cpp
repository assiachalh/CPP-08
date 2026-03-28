#include <iostream>
#include <vector>
#include <list>
#include <deque>
#include "easyfind.hpp"


int main()
{
    std::vector<int> vec;
    for (int i = 0; i < 10; i++)
        vec.push_back(i);
    try
    {
        std::vector<int>::iterator it = easyfind(vec, 5);
        std::cout << "Value found: " << *it << std::endl;
    }
    catch (const std::exception &e)
    {
        std::cout << e.what() << std::endl;
    }

    std::list<int> lst;
    for (int i = 0; i < 10; i++)
        lst.push_back(i);
    try
    {
        std::list<int>::iterator it = easyfind(lst, 12);
        std::cout << "Value found: " << *it << std::endl;
    }
    catch (const std::exception &e)
    {
        std::cout << e.what() << std::endl;
    }

    std::deque<int> deq;
    for (int i = 0; i < 10; i++)
        deq.push_back(i);
    try
    {
        std::deque<int>::iterator it = easyfind(deq, 8);
        std::cout << "Value found: " << *it << std::endl;
    }
    catch (const std::exception &e)
    {
        std::cout << e.what() << std::endl;         
    }
    return 0;
}