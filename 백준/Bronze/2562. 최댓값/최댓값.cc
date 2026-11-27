#include <iostream>
using namespace std;

int main()
{
    int a[9];
    
    
    
    
    for(int i = 0; i<9; i++)
    {
        cin >> a[i];
    }
    
    int Max = a[0];
    int count = 1;
     
    for(int j = 0; j<9; j++)
    {
        if(Max < a[j+1])
        {
            Max = a[j+1];
            count = j+2;
        }
        
    }
    
    cout << Max << "\n" <<count;
    
    
    return 0;
}
