#include <bits/stdc++.h>
using namespace std;
int main() {
    char a;
    cin>>a;
    if (a >= 92){
        char b = a-32;
        cout<<b;
    }if (a<=92){
        char b = a+32;
        cout<< b;
    }
    
    return 0;
}