#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    int first;
    cin >> first;
    int mn =first;
    for( int i = 1; i < n; i++){
        int x;
        cin >> x;
        if (x <mn) {
            mn = x;

        }
    }
    cout << mn << '\n';
    return 0;
}