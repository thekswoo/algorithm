#include <iostream>


using namespace std;

int main()
{
    const int size = 1001;
    char c[size];
    
    cin >> c;
    int n;
    cin >> n;
    
    cout << c[n-1];
    return 0;
}
