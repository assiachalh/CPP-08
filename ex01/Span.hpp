#pragma once

#include <iostream>
#include <vector>
#include <algorithm>
#include <stdexcept>

class Span
{
private:
    std::vector<int> n;
    unsigned int maxSize;

public:
    Span(unsigned int N);
    void addNumber(int number);
    int shortestSpan() const;
    int longestSpan() const;
    template <typename iter>
    void addRange(iter begin, iter end)
    {
        if (n.size() + std::distance(begin, end) > maxSize)
            throw SpanFullException();
        n.insert(n.end(), begin, end);
    }
    Span(const Span &other);
    Span &operator=(const Span &other);
    ~Span();

    class SpanFullException : public std::exception
    {
        const char *what() const throw()
        {
            return "Span is full";
        }
    };
    class NotSpanException : public std::exception
    {
        const char *what() const throw()
        {
            return "Not enough numbers to find a span";
        }
    };
};
