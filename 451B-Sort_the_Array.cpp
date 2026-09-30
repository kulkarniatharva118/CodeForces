#include <bits/stdc++.h>
using namespace std;

int main() {
    int n=0;
    int left=0;
    cin>>n;
    int right=n-1;
    vector<int> arr(n);
    vector<int> temp(n);
    bool found = false;
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    temp=arr;
    sort(temp.begin(),temp.end());
    for(int j=0;j<n;j++){
        if(arr[j]!=temp[j]){
            left=j;
            found=true;
            break;
        }

    }
    for (int j=n-1;j>=0;j--){
        if(arr[j]!=temp[j]){
            right=j;
            break;
        }
    }


    if(!found){
        cout << "yes\n";
        cout << "1 1";
    }
    else{
        reverse(arr.begin()+left,arr.begin()+right+1);
        if(arr==temp){
            cout<<"yes"<<'\n';
            cout<<left+1<<" "<<right+1;
        }
        else{
            cout<<"no";
        }
    }


    
    return 0;
}