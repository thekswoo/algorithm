#include <iostream>
using namespace std;

int main()
{
    int T;
    cin >> T;
    int H[T],W[T],N[T],Floor[T],Num[T];
    
    for(int i=0; i<T; i++)
    {
        cin >> H[i] >> W[i] >> N[i];
    }
    
    for(int i=0; i<T; i++)
    {
        if(N[i]%H[i] == 0)
        {
            Floor[i] = H[i];
            Num[i] = N[i] / H[i];
        }
        
        else {
            Floor[i] = N[i] % H[i];
            Num[i] = N[i] / H[i] + 1;
        }
    }
    
    for(int i=0; i<T; i++)
    {
        if(Num[i] < 10)
        {
            cout << Floor[i] << 0 <<Num[i]<<endl;
        }
        else
        {
            cout << Floor[i]<< Num[i] << endl;
        }
    }

    return 0;
}
