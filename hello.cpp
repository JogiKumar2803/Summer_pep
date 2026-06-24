#include <iostream>
using namespace std;

int main()
{
    // int a = 10;
    // int *ptr = &a;

    // cout<<&a<<endl;
    // cout<<ptr<<endl;
    // cout<<a<<endl;
    // cout<<*(ptr+1)<<endl;/

    // int arr[5]={1,2,3,4,5};
    // //cout<<arr[3]<<endl;
    // for(int i=0;i<5;i++){
    //     cout<<arr[i]<<endl;
    // }

    // for(int i : arr){
    //     cout<<i<<" ";
    // }


    // vector<int> vec1 = {1,2,3,4,5};
    // cout<<vec1.at(13)<<endl;


    int n;
    cout<<"Enter the number: ";
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int max = arr[0];
    for(int i=0;i<n;i++){
        if(arr[i]>max){
            max =arr[i];
        }        
    } 

    cout<<"max num is "<<max;






}