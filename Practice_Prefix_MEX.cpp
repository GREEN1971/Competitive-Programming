#include <iostream>
#include <vector>
#include <set>
#define ln '\n'
using namespace std;

int main (){
    int n; cin >> n;
    vector<int> mex(n);
    for (int i = 0; i<n; i++){
        cin >> mex[i];
    }
    set<int> mex_set;
    for (int i = 0; i<=n; i++){
        mex_set.insert(i);
    }

    cout << ' ' << ln;
    for (int i = 0; i<n; i++){
        mex_set.erase(mex[i]);
        cout << *mex_set.begin() << ' ';
    }

    return 0;
}