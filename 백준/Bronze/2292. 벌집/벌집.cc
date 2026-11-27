#include<iostream>
using namespace std;

int main(){
    int n;
    cin >> n;
    int test = 2;
    int cnt = 1;
    int power = 6 ; 
    while(!(n < test)){
        test += power * cnt;
        cnt++; 
    }
    cout << cnt;
}
