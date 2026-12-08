#include <iostream>
using namespace std;

int main (){
    int n;
    cin >> n;
    int hot = 0;
    for ( int i = 0; i < n; i++) {
        int t;
        cin >> t;
        if (t >= 100) {
            hot++;
        }
    }
    cout << hot << '\n';
    return 0;
}