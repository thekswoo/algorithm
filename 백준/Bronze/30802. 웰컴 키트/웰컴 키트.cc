#include <iostream>

using namespace std;

int FindTBundle(int Size, int T)
{
    if (Size % T == 0)
    {
        return Size / T;
    }
    else
    {
        return Size / T + 1;
    }
}





int main() {
    int N,  S,  M, L, XL, XXL, XXXL, T, P;
    int TBundle,TBundleSum, PBundle, PEach;

    cin >> N >> S >> M >> L >> XL >> XXL >> XXXL >> T >> P;

    TBundleSum = FindTBundle(S, T) + FindTBundle(M, T) + FindTBundle(L, T)
        + FindTBundle(XL, T) + FindTBundle(XXL, T) + FindTBundle(XXXL, T);
    PBundle = N / P;
    PEach = N % P;

    cout << TBundleSum << endl;
    cout << PBundle << " " << PEach << endl;


}