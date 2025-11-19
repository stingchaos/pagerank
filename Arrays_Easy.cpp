#include<bits/stdc++.h>
using namespace std;
void swap_i(int a , int b){
  int temp;
  temp=a;
  a=b;
  b=temp; 

}
int largestElement(vector<int> &arr , int n){
  int largest =0;
  for(int i =0; i <=n;i++){
    if(arr[i]>largest){
        largest = arr[i];
        
    }
   }
   return largest;
}
int secondlargestElement(vector<int> &arr , int n){
  int largest,secondlargest=INT_MIN;
  for(int i=0;i<=n;i++){
    if(arr[i]>largest){
        secondlargest=largest;
        largest=arr[i];
        
        
    }
    else if (arr[i]>secondlargest && arr[i] < largest){
        secondlargest=arr[i];
    }
  }
  return secondlargest;
}
bool is_sorted(vector<int> &arr , int n){
  for(int i=0; i< n; i++){
    if(arr[i] > arr[i+1]){
        return false;
    }
  }
  return true;

}
int remove_duplicates(vector<int> &arr, int n){
    int i=0;
    for(int j=1;j<=n;j++){
        if(arr[i]!=arr[j]){
            arr[i+1]= arr[j];
            i++;
        }
    }
    return i+1;

}
void leftRotate_Array(vector<int> &arr , int n){
  
  int temp = arr[0];
  for(int i=1;i<=n;i++){
    arr[i-1]=arr[i];
  }
  arr[n]=temp;
}

void leftRotate_Array_byK_places_better(vector<int> &arr , int n, int k){
  k=k%n;
  int temp[k];
  for(int i=0;i < k; i++){
      temp[i]=arr[i];
  }
  for(int i=0;i < n;i++){
    arr[i-k]=arr[i];
  }
  for(int i=n-k;i<n;i++){
    arr[i]=temp[i-(n-k)];
  }
  
}

void reverse_i(vector<int> &arr,int start,int end){
  while(start<=end){
    int temp =arr[start];
    arr[start]=arr[end];
    arr[end]=temp;
    start++;
    end--;
  }
}
void leftRotate_ArraybyK_places_optimal(vector<int> &arr, int n, int k){
  k=k%n;
  if(k==0) return;

  reverse_i(arr,0,k-1);
  reverse_i(arr,k,n);
  reverse_i(arr,0,n);

}
void move_zeroes_to_the_end_brute(vector<int> &arr, int n){
  vector<int> temp;
  for(int i=0;i<=n;i++){
    if(arr[i]!=0){
      temp.push_back(arr[i]);
      

    }

  }
  // 
  int k =temp.size();
  for(int j =0;j<k;j++){
    arr[j]=temp[j];
  }
  for (int i = k; i <= n; i++) {
    arr[i] = 0;
}
}
void move_zeroes_to_the_end_optimal(vector<int> &arr , int n){
  int j= -1;
  for(int i=0; i<n; i++){
    if(arr[i]==0){
      j=i;
      break;
    }
  }
  if (j==-1) return ;
  for(int i=j+1;i<n;i++){
      if(arr[i]!=0){
          swap(arr[i],arr[j]);
          j++;
      }
  }
}
void union_of_two_sorted_arrays_better(vector<int> &arr1 ,vector<int> &arr2,int n1, int n2){
  vector<int> temp(1001,0);
  for(int i =0; i<n1;i++){
    temp[arr1[i]]++;
  }
  for(int i =0; i<n2;i++){
    temp[arr2[i]]++;
  }
  for(int k=0; k<temp.size();k++){
    if(temp[k]!=0){
         cout << k << endl;
    } 
  }
}
vector<int> union_of_two_sorted_arrays_optimal(vector<int> &arr1 ,vector<int> &arr2 ,int n1, int n2){
  vector <int> unionArr;
  int i=0,j=0;
  while(i <n1 && j< n2){
      if(arr1[i]<=arr2[j]){
          if(unionArr.size() ==0 || unionArr.back() != arr1[i]){
              unionArr.push_back(arr1[i]);

          }
          i++;
      }
      if(arr2[j]<=arr1[i]){
        if(unionArr.size()==0 || unionArr.back() != arr2[j]){
            unionArr.push_back(arr2[j]);

        }
        j++;
    }

  }
  while(j<n2){
    if(arr2[j]<=arr1[i]){
      if(unionArr.size()==0 || unionArr.back() != arr2[j]){
          unionArr.push_back(arr2[j]);

      }
      j++;
    }
  }
  while(i<n1){
    if(arr1[i]<=arr2[j]){
      if(unionArr.size() ==0 || unionArr.back() != arr1[i]){
          unionArr.push_back(arr1[i]);

      }
      i++;
  }
  }

  return unionArr;
}
  vector<int> intersection_of_two_sorted_arrays(vector<int> arr1, vector<int> arr2 , int n1 ,int n2){
    int i=0, j=0;
    vector<int> ans;
    while(i <n1 && j<n2){
      if(arr1[i]<arr2[j]){
        i++;
      }
      else if(arr2[j]<arr1[i]){
        j++;
      }
      else{
        ans.push_back(arr1[i]);
        i++;
        j++;
      }
    }
    return ans;
  }
  int missing_number_in_an_array_better(vector<int> &arr , int n){
    vector<int> temp(1001,0);
    for(int i=0;i<n;i++){
      temp[arr[i]]++;
    }
    for(int j=0;j<=n;j++){
      if(temp[j]==0){
          return j;
          
      }
      
    }
    return -1;

  }
  int missing_number_in_an_array_optimal(vector<int> &arr, int n){
    int sum = n*(n+1)/2;
    int actual_sum =0;
    for(int i=0;i<n;i++){
      actual_sum+=arr[i];
    }
    return sum-actual_sum;
  }
  int max_consecutive_1s(vector<int> &arr3, int n3){
    int maxi =0;
    int cnt=0;
    for(int i=0;i<n3;i++){
      if(arr3[i]==1){
        cnt++;
        maxi=max(maxi,cnt);

      }
      else{
        cnt=0;
      }
    }
    return maxi;
  }
  int appear_once(vector<int> &arr4, int n4){
    int XoR=0;
    for(int i=0;i<n4;i++){
      XoR=XoR ^ arr4[i];
    }
    return XoR;
  }
  int longestSubarratwithsum_k_better(vector<int> &arr5, long long k){
    map<long long, int> preSumMap;
    long long sum=0;
    int maxlen =0;
    for(int i=0;i<arr5.size();i++){
      sum+=arr5[i];
      if(sum==k){
          maxlen=max(maxlen,i+1);
      }
      long long rem = sum -k;
      if(preSumMap.find(rem)!=preSumMap.end()){
         int len =i-preSumMap[rem];
         maxlen=max(maxlen,len);
      }
      if(preSumMap.find(sum)==preSumMap.end()){
        preSumMap[sum] =i;

      }
      

    }
    return maxlen;

  }
  int longestSubArrayWithSum_k_optimal(vector<int> &arr5, long long k){
    int left=0 ,right=0;
    long long sum =arr5[0];
    int maxlen=0;
    int n=arr5.size();
    while(right < n){
         while(left <= right && sum >k){
          sum-=arr5[left];
          left++;
         }
         if(sum==k){
          maxlen= max(maxlen,right-left+1);
         }
         right++;
         if(right < n){
            sum+=arr5[right];
         }
    }
    return maxlen;
  }
  



  



int main(){
    vector<int> arr ={1,2,4,5};
    vector<int> arr3 ={1,1,0,1,1,1,0,1,1};
    vector<int> arr4 ={1,1,2,3,3,4,4};
    vector<int> arr1 ={1,1,2,3,4,5};
    vector<int> arr2={2,3,4,4,5,6};
    vector<int> arr5 ={1,2,3,1,1,1,1,3,3};
    int n = arr.size();
    int n3=arr3.size();
    int n1= arr1.size();
    int n2= arr2.size();
    int n4 =arr4.size();
    //int k =secondlargestElement(arr,n);
    //bool k = is_sorted(arr,n);
    //int k =remove_duplicates(arr,n);
    //leftRotate_Array(arr,n);
    //leftRotate_Array_byK_places_better(arr,n,3003);
    //move_zeroes_to_the_end_optimal(arr,n);
    //union_of_two_sorted_arrays_better(arr1,arr2,n1,n2);
    //vector<int> temp = union_of_two_sorted_arrays_optimal(arr1,arr2,n1,n2);
    //vector<int> temp = intersection_of_two_sorted_arrays(arr1,arr2,n1,n2);
    //int t1 = missing_number_in_an_array_better(arr,5);
    //int t2 = missing_number_in_an_array_optimal(arr,5);
    //int t3 = max_consecutive_1s(arr3,n3);
    //int t4= appear_once(arr4,n4);
    int t5 =longestSubArrayWithSum_k_optimal(arr5,6);
    cout << " Number with sum k is " << t5 << endl;

    //for(int i=0;i<temp.size();i++){
        //cout << temp[i] << endl;
    //}

    return 0;
} 