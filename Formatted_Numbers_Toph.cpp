#include <iostream>
using namespace std;
int main (){
    string A;
    cin >> A;
    for (int i = 0; i<A.size(); i++){
        cout << A[i];
        if ((A.size()-i) % 3 == 0){
            cout << ", ";
        }
    }

    return 0;
}

// Not completed.