#include <iostream>
#include <string>
using namespace std;

int main(void) {
	ios::sync_with_stdio(0);
	cin.tie(0);

	int R, C, Rg, Cg, Rp, Cp;
	int P_cnt=0;

	cin >> R >> C >> Rg >> Cg >> Rp >> Cp;

	
	for (int i = 0; i < R; i++) {
		string str;
		cin >> str;

		for (int i = 0; i < str.size(); i++) {
			if (str[i] == 'P') {
				P_cnt++;
			}
		}
	}
	
	

	if (P_cnt == Rp * Cp) cout << 0;
	else
	{
		cout << 1;
	}
}

