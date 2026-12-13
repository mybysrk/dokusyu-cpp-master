#include <iostream>
#include <utility>

template <typename... T>
void function(T&&... args)
{
    std::cout << "function received: ";
    ((std::cout << args << ' '), ...);
    std::cout << std::endl;
}

// A variadic function template
template <typename... T>
void foo(T... args)
{
    function<T...>(std::forward<T>(args)...);
}

int main()
{
    foo<int, float, char>(1, 2.0f, '3');
}

/*
// If the number and types of arguments are fixed, a regular function is simpler.
void print_values(int first, float second, char third)
{
    std::cout << "function received: "
        << first << ' ' << second << ' ' << third << '\n';
}

int main()
{
    print_values(1, 2.0f, '3');
}
*/
