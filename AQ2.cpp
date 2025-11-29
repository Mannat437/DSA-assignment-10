#include<iostream>
using namespace std;
#define max 100
void find_common(int arr1[],int n1,int arr2[], int n2){
    int hash[max]={0};

    for (int i=0;i<n1;i++){
        hash[arr1[i]]=1;
    }
    cout<<"common elements :";
    for (int i=0;i<n2;i++){
        if (hash[arr2[i]]==1){
            cout<<arr2[i]<<" ";
        }
    }
}

int main(){
    cout<<"enter the number of elements you want in the first array(max elements can be 100):";
    int n1;
    cin>>n1;
    int a1[n1];
    cout<<"enter the elements:";
    for (int i=0;i<n1;i++){
        cin>>a1[i];
    }
    cout<<"enter the number of elements you want in the second array(max elements can be 100):";
    int n2;
    cin>>n2;
    int a2[n2];
    cout<<"enter the elements:";
    for (int i=0;i<n2;i++){
        cin>>a2[i];
    }
    find_common(a1,n1,a2,n2);
    return 0;
}