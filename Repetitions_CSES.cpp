#include <iostream>
using namespace std;
#define nl "\n"
using ln = long long;

int main (){

    ln longest_repetition = 1;
    ln current_repetition = 1;
    string DNA = "";
    cin >> DNA;

    for (int i = 1; i<DNA.size(); i++){
        if (DNA[i] == DNA[i-1]){
        current_repetition ++;
        } else {
            current_repetition = 1;
        }
        if (current_repetition > longest_repetition){
            longest_repetition = current_repetition;
        }
    }

    cout << longest_repetition << nl;

    return 0;
}
