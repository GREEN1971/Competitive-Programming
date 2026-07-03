#include <iostream>
using namespace std;
#define ln "\n"

int main (){
    
    long long n;
    cin >>n;
    long long input;
    long long sum_of_inputs = 0;

    for (int i = 1; i<=n-1; i++){
        cin >> input;
        sum_of_inputs = sum_of_inputs + input;
    }

    long long total = n*(n+1)/2ll;
    long long result = total - sum_of_inputs;
    cout << result << ln;

    return 0;
}
