#include<iostream>
using namespace std;
#define max 100

bool contains_duplicates(int nums[],int n){
    int hash[max]={0};
    for (int i=0;i<n;i++){
        if (hash[nums[i]]==1){
            return true;
        }
        hash[nums[i]]++;
    }
    return false;
}

int main(){
    cout<<"enter the number of elements you want in the array(max elements can be 100):";
    int n;
    cin>>n;
    int nums[n];
    cout<<"enter the elements:";
    for (int i=0;i<n;i++){
        cin>>nums[i];
    }
    bool ans=contains_duplicates(nums,n);
    if (ans){
        cout<<"true";
    }
    else{
        cout<<"false";
    }
    return 0;
}