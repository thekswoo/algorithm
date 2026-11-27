#include <iostream>
#include <string>
using namespace std;

string board[5];
int max_word_size = 0;

int main() {
  ios::sync_with_stdio(0);
  cin.tie(0);

  for(int i=0; i<5; i++) {
    cin >> board[i];

    if(board[i].size() > max_word_size) max_word_size = board[i].size();
  }

  for(int i=0; i<max_word_size; i++) {
    for(int j=0; j<5; j++) {
      if(board[j][i] == NULL) continue;
      cout << board[j][i];
    }
  }
}