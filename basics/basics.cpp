#include <bits/stdc++.h>
using namespace std;

int sum(int n1,int n2){
    return n1 + n2;
}

void print(int n){
    for (int i = 0; i <= n; i++){
        if(i%2==0){
            cout << i << " ";
        }
    }
    cout << "\n";
}

int larger(int n1,int n2){
    if(n1 > n2)
        return n1;
    else return n2;

}


int main(){
    cout << "Enter the 2 numbers \n";
    int n,n1,n2;
    cin >> n1;
    cin >> n2;
    cout << sum(n1,n2) << "\n";
    
    cout << "Enter the no. n for even printing ";
    cin >> n;
    print(n);

    cout << "The larger of the 2 numbers is:" << larger(n1,n2) << "\n";
    return 0;
}