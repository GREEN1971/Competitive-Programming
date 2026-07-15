#include <iostream>
#include <set>
using namespace std;
#define ln "\n"
using ll = long long;

int main(){

    int n; cin >>n;
    int x, y;
    int x_lvls, y_lvls;
    set<int> st;

    cin >> x;
    for (int i = 1; i<=x; i++){
        cin >> x_lvls;
        st.insert(x_lvls);
    }

    cin >> y;
    for (int i = 1; i<=y; i++){
        cin >> y_lvls;
        st.insert(y_lvls);
    }

    if (st.size() == n){
        cout << "I become the guy." << ln;
    } else {
        cout << "Oh, my keyboard!" << ln;
    }

    return 0;
}