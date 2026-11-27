#include <iostream>
using namespace std;
int main()
{
    int a,b,c=0;
    cin >> a >> b >> c;
    int M = (b+c)/60;
    int N = (b+c)%60;
    
    if(b+c >= 60)
    {
        b = N;
        if(a+M>=24)
        {
            a += M-24;
        }
        else a += M;
    }
    else b += c;
    
    cout << a << " " << b;
    

    return 0;
}
