#include "Span.hpp"
#include <iostream>
#include <vector>

int main()
{
    std::cout << "------ subject test ------" << std::endl;
    Span sp(5);
    sp.addNumber(6);
    sp.addNumber(3);
    sp.addNumber(17);
    sp.addNumber(9);
    sp.addNumber(11);

    std::cout << sp.shortestSpan() << std::endl;
    std::cout << sp.longestSpan() << std::endl;

    std::cout << "\n------ range test ------" << std::endl;
    std::vector<int> v;
    for (int i = 0; i < 100; i++)
        v.push_back(i);

    Span sp2(100);
    sp2.addRange(v.begin(), v.end());

    std::cout << sp2.shortestSpan() << std::endl;
    std::cout << sp2.longestSpan() << std::endl;

    std::cout << "\n------ 10000 test ------" << std::endl;
    Span big(10000);
    for (int i = 0; i < 10000; i++)
        big.addNumber(i);

    std::cout << big.shortestSpan() << std::endl;
    std::cout << big.longestSpan() << std::endl;

    std::cout << "\n------ exception test ------" << std::endl;
    try
    {
        Span small(2);
        small.addNumber(1);
        small.addNumber(2);
        small.addNumber(3);
    }
    catch (std::exception &e)
    {
        std::cout << e.what() << std::endl;
    }

    return 0;
}
