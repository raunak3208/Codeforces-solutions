#include <iostream>
#include <vector>
 
using namespace std;
 
void solve(){
    int n;
    cin >>n;
    vector<int> vec(n);
    for (int i =0; i <n; i++){
        cin >>vec[i];
    }
 
    int operations = 0;
 
    for (int j = 0; j < n; j++){
        for (int i = 0; i < j; i++){
            if (vec[i] > vec[j]) {
                operations++;
                break;
            }
        }
    }
 
    cout << operations << endl;
}
 
int main() {
    int t;
    cin >>t;
    while (t--){
        solve();
    }
    return 0;
}
