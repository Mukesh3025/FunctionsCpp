#include <iostream>
void square (int n){
    std::cout << n*n;
}
int main()
{
    int x;
    std::cout << "enter a number : ";
    std::cin >> x;
    square(x);
}


