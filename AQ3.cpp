#include<iostream>
using namespace std;

#define max 100

void count_frequency(int arr[],int n){
    int freq[max]={0};
    for (int i=0;i<n;i++){
        freq[arr[i]]++;
    }

    for (int i=0;i<max;i++){
        if (freq[i]>0){
            cout<<i<<" -> "<<freq[i]<<endl;
        }
    }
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
    count_frequency(nums,n);
    return 0;
}