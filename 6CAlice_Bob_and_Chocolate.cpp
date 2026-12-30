#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin>>n;
    vector<int> arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }   
    int left=0,count1=0,count2=0,time1=0,time2=0;
    int right=n-1;
    while(left<=right){
        if(time1<=time2){
            time1+=arr[left];
            left++;
            count1++;
        }
        else{
            time2+=arr[right];
            right--;
            count2++;
        }
    }
    cout<<count1<<" "<<count2;
    return 0;
}