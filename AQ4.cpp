#include<iostream>
using namespace std;
#define max 100
int first_non_repeating(int arr[], int n){
    int freq[max]={0};
    for (int i=0;i<n;i++){
        freq[arr[i]]++;
    }
    for (int i=0;i<n;i++){
        if (freq[arr[i]]==1){
            return arr[i];
        }
    }
    return -1;
}
int main(){
    cout<<"enter the number of elements you want in the array:";
    int n;
    cin>>n;
    int nums[n];
    cout<<"enter the elements(max can be 100):";
    for (int i=0;i<n;i++){
        cin>>nums[i];
    }
    int ans=first_non_repeating(nums,n);
    if (ans==-1){
        cout<<"no such element";
    }
    else{
        cout<<"answer is:"<<ans;
    }
    return 0;
}