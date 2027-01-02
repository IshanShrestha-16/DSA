#include <iostream>
using namespace std;

int sum(int n){
    if(n==0){ //Base case
        return 0;
    }
    else{
        return n + sum(n-1); //recursive case
    }
}

int main(){
    int n;
    cout << "Enter a number:" << endl;
    cin >> n;

    cout << "Sum : " << sum(n);
    return 0;
}