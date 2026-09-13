#include <bits/stdc++.h>
using namespace std;

int main() {
    int t=0,n=0;
    cin>>t;
    for(int i=0;i<t;i++){
        cin>>n;
        vector<int> arr(n);
        vector<int> wrong;
        bool possible = true;
        for(int i=0;i<n;i++){
            cin>>arr[i];
        }
        for(int i=0;i<n;i++){
            if(arr[i]!=i+1){
                wrong.push_back(i);
            }
        }
        for(int i=0;i<wrong.size();i++){
            if(arr[wrong[i]]!=wrong[wrong.size()-1-i]+1){
                possible=false;
                break;
            }
        }
        if(possible){
            cout << "YES\n";
        }
        else{
            cout << "NO\n";
        }
    }
    return 0;
}