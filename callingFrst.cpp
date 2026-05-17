#include <iostream>
int addition (int a , int b)
{
    int r;
    r = a+b;
    return r;
}
int main ()
{
    int z;
    z = addition (6,7);
    std::cout << z;
}