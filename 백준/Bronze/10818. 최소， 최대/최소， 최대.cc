#include <iostream>
using namespace std;

int main()
{
    
    int N = 0;
    cin >> N;
    
    int a[N];
    
    
    for(int j = 0; j<N;j++)
    {
        
        cin >> a[j];
        
    }
    
    int Max = a[0]; 
    int Min = a[0];
    
    for(int i = 0; i<N;i++)
    {
        
        if(Max < a[i])
        {
            Max = a[i];
        }
        
        if(Min > a[i])
        {
            Min = a[i];
        }
        
    }
    
    
    cout << Min << " " << Max;
    
    return 0;
}