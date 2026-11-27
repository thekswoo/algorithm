#include <iostream>
using namespace std;

int main()
{
    int N[5];
    int sum = 0;
    
    for(int i = 0; i<5; i++)
    {
        cin >> N[i];
        sum += N[i]*N[i];
    }
    
    cout << sum % 10;

    return 0;
}
