#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;


bool compare(pair<int, int> a, pair<int, int> b)
{
	if (a.first == b.first) {
		return a.second < b.second;
	}
	return a.first < b.first;
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	
	int N;
	vector < pair<int, int>> arr;

	cin >> N;

	for (int i = 0; i < N; i++)
	{	
		int x, y;
		cin >> x >> y;
		arr.push_back(make_pair(y,x));
	}

	sort(arr.begin(), arr.end(), compare);

	for (int i = 0; i < N; i++)
	{
		cout << arr[i].second << " " << arr[i].first << "\n";
	}

	return	0;
}

