#include <iostream>
#include <string>

using namespace std;

int main()
{
    int T,count;
    cin >> T;
    string c;
    
    for(int i = 0; i<T; i++)
    {
        
        cin >> count >>c;
        
        
        
        for(int j = 0; j < c.length(); j++)
        {
            for(int k = 0;k< count; k++)
            {
                cout << c[j];
            }
            
        }
        cout <<endl;
        
    }
    
    
}
