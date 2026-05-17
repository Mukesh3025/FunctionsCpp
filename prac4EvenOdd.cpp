#include <iostream>
void evenOdd(int n)
{
    if(n%2==0)
    std::cout << "even";
    else
     std::cout << "odd";
}
int main()
{
    int m;
    std::cin >> m;
    evenOdd(m);
}