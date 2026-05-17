#include <iostream>
int sum(int a , int b)
{
    int r;
    r = a+b;
    return r;
}
int main ()
{
    int x = 9;
    int y = 13;
    std::cout << sum(x,y);
    return 0;
}