#include <iostream>
#include <string>
using namespace std;



int main()
{
    string word;
    int cnt = 1;
    getline(cin, word);
    
    const int N = word.length() - 1;
    
    for(int i = 0; i<word.size(); i++)
    {
        if(word[i] == ' ')
        {
            cnt++;
        }
    }
    
    if(word[0] == ' ')
    {
        cnt--;
    }
    
    if(word[N] == ' ')
    {
        cnt --;
    }
    
    cout << cnt;
    return 0;
}