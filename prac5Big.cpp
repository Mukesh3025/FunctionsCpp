#include <iostream>
int findmaximum(int a , int b)
{
    if(a>b)
    {
    return a;
    }
    else 
    {
        return b;
    }
}

int main ()
{
    int m,n;
    std::cout << "enter first number : ";
    std::cin >> m;
    std::cout << "enter second number : ";
    std::cin >> n;
    int ans = findmaximum(m,n);
    std::cout <<"bigger number is : " << ans;
}