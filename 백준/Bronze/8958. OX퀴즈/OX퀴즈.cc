#include <iostream>
#include <string>

using namespace std;

int main()
{
    int N;
    cin >> N;
    
    string arr;
    int score[N] = {0,};
    int cnt;
    
    
    for(int i=0; i<N; i++)
    {
        cin >> arr;
        
        for(int j = 0; j<arr.length(); j++)
        {
            if(arr[j] == 'O')
            {
                cnt = cnt + 1;
                score[i] += cnt;
                
            }
            
            if(arr[j] == 'X')
            {
                cnt = 0;
            }
            
            
        }
        
        cnt = 0;
        
        
    }
    
    for(int i=0; i<N; i++)
    {
        cout << score[i] << endl;
    }
    return 0;
}