#include <iostream>
using namespace std;
int main()
{
    
    long long num1, num2;
    cin >> num1 >> num2;
    long long diff = num2 - num1;
    
    if(diff < 0)
    {
        diff *= -1;
    }
    
    
    cout << diff;

    return 0;
}
