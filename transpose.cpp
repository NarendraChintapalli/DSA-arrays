#include<iostream>
#include<vector>
using namespace std;

void transpose(vector<vector<int>> &arr){
  int m = arr.size();
  int n =arr[0].size();

  cout<<"size = "<<m<<" and "<< n<<endl;

  int new_arr[n][m];
  for(int i=0;i<arr.size();i++){
    for(int j=0;j<arr[i].size();j++){
      if(i!=j){
        new_arr[i][j]=arr[j][i];
      }
      else{
        new_arr[i][j] = arr[i][j];
      }
    }
  }

  for(int i=0;i<n;i++){
    for(int j=0;j<m;j++){
      cout<<new_arr[i][j]<<" ";
    }
    cout<<endl;
  }
}

int main(){
  int m,n;
  cout<< "Enter the number of rows: ";
  cin >> m;

  cout<<"Enter the number of columns: ";
  cin>>n;

  cout<<"enter the matrix values"<<endl;

  vector<vector<int>> arr;
  for(int i=0;i<m;i++){
    vector<int> v;
    for(int j=0;j<n;j++){
      int temp;
      cout<<"enter the row"<<i+1<<"column "<<j+1<<"value = ";
      cin>>temp;

      v.push_back(temp);
    }
    arr.push_back(v);
  }
  cout<<"the matrix before transpose "<<endl;
  for(int i=0;i<m;i++){
    for(int j=0;j<n;j++){
      cout<<arr[i][j]<<" ";
    }
    cout<<endl;
  }
  
  cout<<"the matrix after transpose "<<endl;
  transpose(arr);

  return 0;


}