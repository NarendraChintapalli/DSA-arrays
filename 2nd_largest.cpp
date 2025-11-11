#include<bits/stdc++.h>
using namespace std;

void _2nd_largest(int *arr,int n){
  int max1=arr[0];
  int max2=INT_MIN;
  int m1_idx=0;
  int m2_idx=-1;
  for(int i=1;i<n;i++){
    if(arr[i]>max1){
      max2=max1;

      max1=arr[i];
      
      m2_idx=m1_idx;
      m1_idx=i;
    }
    else if(arr[i]>max2 && arr[i]<max1){
      max2=arr[i];
      m2_idx=i;
    }
  }
  cout<<"the 1st largest number in an array =  "<<max1<<" at index = "<<m1_idx<<endl;
  if(m2_idx>=0){
    cout<<"the 2nd largest number in an array =  "<<max2<<" at index = "<<m2_idx<<endl;
  }else{
    cout<<"no second largest ";
  }
  
}

void remove_duplicates_from_sorted_array(int arr[],int n){
  int nd=0;
  for(int i=1;i<n;i++){
    if(arr[nd]!=arr[i]){
      nd++;
      arr[nd]=arr[i];
    }
  }
  cout<<"no of distinct elements = "<<nd+1;
  
}

int main(){
  int n;
  cout<<"enter the size of element = ";
  cin>>n;
  int *arr=new int[n];
  for(int i=0;i<n;i++){
    cout<<"enter the "<<i+1 <<" number =";
    cin>>arr[i];
  }
  


  _2nd_largest(arr,n);

  delete [] arr;
}