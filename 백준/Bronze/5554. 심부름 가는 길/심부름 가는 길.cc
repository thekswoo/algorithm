#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int a,b,c,d;
    int sum=0;

    cin >> a>>b>>c>>d;
    sum = a+b+c+d;

    int x,y;
    x = sum / 60;
    y = sum % 60;

    cout << x <<'\n'<<y;
}