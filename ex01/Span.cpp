#include "Span.hpp"

Span::Span(unsigned int N) : maxSize(N)
{
}

Span::Span(const Span &other) : n(other.n), maxSize(other.maxSize)
{
}

Span &Span::operator=(const Span &other)
{
    if (this != &other)
    {
        n = other.n;
        maxSize = other.maxSize;
    }
    return *this;
}

Span::~Span()
{
}

void Span::addNumber(int number)
{
    if (n.size() >= maxSize)
        throw SpanFullException();
    n.push_back(number);
}

int Span::longestSpan() const
{
    if (n.size() <= 1)
        throw NotSpanException();
    return *std::max_element(n.begin(), n.end()) - *std::min_element(n.begin(), n.end());
}

int Span::shortestSpan() const
{
    if (n.size() <= 1)
        throw NotSpanException();
    std::vector<int> sorted = n;
    std::sort(sorted.begin(), sorted.end());
    int minSpan = sorted[1] - sorted[0];
    for (size_t i = 2; i < sorted.size(); ++i)
    {
        minSpan = std::min(minSpan, sorted[i] - sorted[i - 1]);
    }
    return minSpan;
}