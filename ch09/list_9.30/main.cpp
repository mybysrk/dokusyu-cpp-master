#include <cstddef>
#include <iostream>
#include <vector>

template <typename T>
using vector_reference = typename std::vector<T>::reference;

template <typename T>
vector_reference<T> at(std::vector<T>& v, std::size_t i)
{
    return v[i];
}

int main()
{
    std::vector<int> v = { 10, 20, 30 };

    vector_reference<int> r = at(v, 1);
    std::cout << "v[1] = " << r << std::endl;

    r = 25;
    std::cout << "After update, v[1] = " << v[1] << std::endl;
}
