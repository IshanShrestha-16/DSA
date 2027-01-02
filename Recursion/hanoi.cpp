#include <iostream>
using namespace std;
int counter=0;
void TOH(int n, char sou, char hp, char des)
{

    if (n == 1)
    {
        cout << "Move " << n << " from " << sou << " to " << des << endl;
        return;
    }
cout <<"Step:" <<counter+1 << endl;
    TOH(n - 1, sou,des, hp);
    
    cout << "Move " << n << " from " << sou << " to " << des << endl;
    TOH(n - 1, hp,sou, des);
}
int main(){
    int n;
    cout <<"Enter a number of disk:" << endl;
    cin >> n;
    TOH(n,'A','B','C');
    
    return 0;
}