#include <iostream>
int addition(int a , int b)
{
    int r;
    r = a+b;
    return r;
}
int main ()
{
    std::cout << "the sum is : " ;
    std::cout << addition (2,100);

}