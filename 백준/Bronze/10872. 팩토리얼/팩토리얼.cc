#include<iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int N;
    cin >> N;
    long int obj = 1;
    for (int i=N; i>0; i--){
        obj *= i;
    }
    cout << obj;

}