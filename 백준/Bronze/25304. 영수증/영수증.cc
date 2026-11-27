#include <iostream>
using namespace std;

int main()
{
    int X , N=0;
    cin >> X >> N;
    int a[N];
    int b[N];
    int Sum=0;
    for(int i = 0; i< N; i++)
    {
        cin >> a[i] >> b[i];
    }
    
    for(int j = 0; j < N; j++)
    {
        Sum += a[j]*b[j];
    }
    
    
    if(X==Sum)
    {
        cout << "Yes";
    }
    else    cout << "No";

    return 0;
}