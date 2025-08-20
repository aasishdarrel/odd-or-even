#include<iostream>
using namespace std;
bool numbb(int n) {
    return ( n % 2 == 0);
}

int main () {
    int n;
    cout<<"enter the number :";
    cin>>n;

    if (numbb(n)) {
        cout<<n<<" is even"<<endl;

    }
    else {
        cout<<n<<" is odd";
    }
}


