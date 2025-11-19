#include<bits/stdc++.h>
using namespace std;
int binarysearch(vector<int> &temp, int val){
    int left=0;
    int n = temp.size();
    int right = n-1;
    
    while(left<=right){
        int mid = left + (right-left)/2;

        if(temp[mid]==val){
            return mid;

        }
        else if(temp[mid]>val){
            right = mid -1;
        }
        else{
            left = mid+1;
        }
    }
    return 0;

}
int union_of_two_sorted_arrays(vector<int> &temp1, vector<int> & temp2){
    int n = temp1.size();
    int m = temp2.size();
    int max1 = max(n,m);
    return 0;
    
}
int count_maximum_1s(vector<int> &arr){
    int cnt =0;
    int cnt1=0;
    for(int i=0;i<arr.size();i++){
       
        if(arr[i]==1){
            cnt++;
            
        }
        
        else if(arr[i]==0){
          cnt = 0;
        }
        cnt1= max(cnt1,cnt);
    }
    return cnt1;
}
int missing_number_array(vector<int> &arr2, int n){
    int XOR1 =1;
    int XOR2 =1;
    for(int i =0;i<=arr2.size();i++){
      XOR1 = XOR1 ^ arr2[i];
      XOR2 = XOR2 ^ i+1;
    }
    return XOR1 ^ XOR2;
}
int number_appear_once(vector<int> &arr3){
    int result =0;
    for(int i =0;i<arr3.size();i++){
        result = result ^ arr3[i];
    }
    return result;

}

int maximum_sub_array_sum(vector<int> &temp){
    int n = temp.size();
    int maxi = INT_MIN;
    int sum =0;
    int k =0;
    int j=0;
    for(int i=0;i<n;i++){
        sum=sum+temp[i];
        if(sum<0){
            sum =0;
            k=i;
            
        }
        maxi =max(sum,maxi);
        if(maxi == sum){
            j=i;
        }
      
    }
    cout << k+1 << endl;
    cout << j << endl;
   


 return maxi;
}
vector<int> rearrange_elements_by_sign(vector<int> &temp){
  int n = temp.size();
  vector<int> arr(n,0);
  int f =0;
  int g=0;
  for(int i=0;i<n;i++){
    if(temp[i]>0){
       arr[2*f]=temp[i];
       f++;

    }
    else{
        arr[2*g+1]=temp[i];
        g++;
    }
  }
  return arr;

}
vector<int> leaders_in_array(vector<int> &temp_3){
   int n =temp_3.size();
   vector<int> arr;
   int maxi =INT_MIN;
   for(int i =n-1;i>=0;i--){
    if(temp_3[i]>maxi){
       arr.push_back(temp_3[i]);
       maxi= temp_3[i];
       
    }

   }
   return  arr;
}
vector<vector<int>> set_matrix_zeroes_optimal(vector<vector<int>> &tempo, int n , int m){
  int col =1;  
  for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){
        if(tempo[i][j]==0){
            tempo[0][j]=0;
            tempo[i][0]=0;
        }
        if(tempo[i][0]==0){
            col=0;
        }
    }
  }
  for(int i=1;i<n;i++){
    if(tempo[0][i]==0 || tempo[i][0]==0 ){
       for(int j=1;j<n;j++){
           tempo[j][i]=0;
           tempo[i][j]=0;
       }
    }  
  }
 
  for(int i=0;i<n;i++){
    if(tempo[0][0]==0){
      tempo[0][i]==0;
    }
    if(col =0){
        tempo[i][0]=0;
    }
  }    

  
  
  return tempo;
}
int main(){
   vector<int> arr1 ={2,12,22,32,42,52,62,72,82,92};
   vector<int> temp1 ={1,2,3,4,5};
   vector<int> temp2 ={2,3,4,5};
   vector<int> arr ={1,0,1,1,1};
   vector<int> arr2 ={1,2,4,5};
   vector<int> arr3 ={4,1,2,1,2};
   vector<int> nums={-2,1,-3,4,-1,2,1,-5,4};
   vector<int> temp_1 ={-2,-3,4,-1,-2,1,5,-3};
   vector<int> temp_2 ={1,-1,-3,-4,2,3};
   vector<int> temp_3 ={1,2,5,3,1,2};
   vector<int> arr_1 = rearrange_elements_by_sign(temp_2);
   vector<int> temp_4 = leaders_in_array(temp_3);
   vector<vector<int>> tempo ={
    {1,1,1},
    {1,0,1},
    {1,1,0}
   };
   vector<vector<int>> matrix = set_matrix_zeroes_optimal(tempo,3,3);
   for(int i=0;i<3;i++){
    for(int j=0;j<3;j++){
        cout << matrix[i][j] <<endl;
    }
   }
}