#include <iostream>
using namespace std;

int gcd(int a, int b)
{
    if (b == 0)
    {
        return a;
    }

    else
    {
        return gcd(b, a % b);
    }
}

int main()
{
    int a, b;
    cout << "Enter a value of a" << endl;
    cin >> a;
    cout << "Enter a value of b" << endl;
    cin >> b;

    cout <<"GCD is:" <<gcd(a,b);
}