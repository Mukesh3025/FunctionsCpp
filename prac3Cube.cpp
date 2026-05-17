// To find the cube of a number
 #include <iostream>
 int cube(int n)
 {
    int r;
    r = n*n*n;
    return r;
 }
 using namespace std;
int main ()
{
    int m;
    cout << "enter a number : ";
    cin >> m;
    cout << cube (m);
}