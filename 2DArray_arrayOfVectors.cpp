#include<iostream>
#include<vector>
using namespace std;

void print(vector<int>arr[],int m) {
  for(int i=0;i<m;i++){
    for(int j=0;j<arr[i].size();j++){
      cout<<arr[i][j]<<" ";
    }
    cout << endl;
   }
}

int main() {
  int m,n;
  cout<< "Enter the number of rows: ";
  cin >> m;

  cout<<"Enter the number of columns: ";
  cin>>n;

  vector <int> arr[m]; // Declare a 2D array using array of vectors

  cout << "Enter the elements of the 2D array:" << endl;
  for(int i=0;i<m;i++){
    for(int j=0;j<n;j++){
      arr[i].push_back(i+j);
    }
  }
  
  print(arr,m); 
  return 0;
}
