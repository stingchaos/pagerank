#include<bits/stdc++.h>
using namespace std;
void two_sum_problem_better(vector<int> &arr , int target){
    unordered_map<int,int> mpp;

    for(int j=0;j<arr.size();j++){
        int remaining = target - arr[j];
        if(mpp.find(remaining)!= mpp.end()){
            cout << arr[j] << " "<< remaining << endl;
        }
        mpp[arr[j]]=j;

    }



}
void two_sum_problem_better_part2(vector<int> &arr , int target){
    int left = 0;
    int right =arr.size() -1;
    sort(arr.begin(),arr.end());
    while(left<=right){
        if(arr[left]+arr[right]<target){
            left++;
        }
        else if(arr[left]+arr[right]>target){
            right--;
        }
        else{
            cout << arr[left] << ", " << arr[right]<< endl;
            left++;
            right--;
        }
    
    }

}
vector<int> sort_arr_of_0_1_2(vector<int> &arr1){
    int n = arr1.size();
    int cnt=0,cnt1=0,cnt2=0;
    for(int i=0;i<n;i++){
        if(arr1[i]==0){
            cnt++;
        }
        else if(arr1[i]==1){
            cnt1++;
        }
        else{
            cnt2++;
        }
    }
    for(int i=0;i<n;i++){
        if(i<cnt){
            arr1[i]=0;
        }
        else if(i<cnt+cnt1){
            arr1[i]=1;
        }
        else{
            arr1[i]=2;
        }
    }
    return arr1;


}
vector<int> sort_arr_of_0_1_2_optimal(vector<int> &arr1){
    int n = arr1.size();
    int low =0, mid=0;
    int high=n-1;
    while(mid<=high){
        if(arr1[mid]==0){
            swap(arr1[low],arr1[mid]);
            mid++;
            low++;
        }
        else if(arr1[mid]==1){
            mid++;
        }
        else{
            swap(arr1[mid],arr1[high]);
            high--;
        }
        

    }
    return arr1;
}
int majority_element(vector<int> &arr2){
    int n = arr2.size();
    unordered_map<int,int> mpp;
    for(int i=0;i<n;i++){
        mpp[arr2[i]]++;
    }
    for(auto it:mpp){
      if(it.second > n/2){
        return it.first;
      }
      
    }
    return -1;
}
int majority_element_optimal(vector<int> &arr2){
    int cnt=0;
    int el;
    int cnt1=0;
    for(int i=0;i<arr2.size();i++){
        if(cnt==0){
            cnt=1;
            el=arr2[1];
        }
        else if(arr2[i]==el){
            cnt++;
        }
        else{
            cnt--;
        }
    }
    for(int i=0;i<arr2.size();i++){
        if(arr2[i]==el){
            cnt1++;
        }
        if(cnt1> arr2.size()/2){
             return el;
        }
    }
    return -1;
}
int maxSubarraySum(vector<int> &arr3){
    int sum =0;
    int ansstart =-1;
    int ansend =-1;
    int start;
    int maxi =INT_MIN;
    for(int i=0;i< arr3.size();i++){
        sum+=arr3[i];
        if(sum==0){
            start =i;
        }
        if(sum<0){
            sum=0;
        }
        else if(sum>maxi){
            maxi=sum;
            ansstart = start;
            ansend = i;

        }
    
    }
    return maxi;
}
int best_time_to_buyand_sell_stock(vector<int> &arr4){
    int mini =arr4[0];
    int maxprofit =0;
    for(int i=1;i<arr4.size();i++){
        int cost = arr4[i]-mini;
        maxprofit = max(maxprofit,cost);
        mini = min(mini,arr4[i]);


    }
    return maxprofit;
}
vector<int> rearrange_elements_by_sign_and_are_equal(vector<int> &arr5){
    int n =arr5.size();
    vector<int> ans(n,0);
    int posIndex , negIndex=0;
    for(int i=0;i<n;i++){
        if(arr5[i]<0){
            ans[negIndex] =arr5[i];
            negIndex+=2;
        }
        else{
            ans[posIndex]= arr5[i];
            posIndex+=2;
        }

    }
    return ans;
}
vector<int> rearrange_elements_by_sign_and_are_not_eqaul(vector<int> &arr6){
    vector<int> pos, neg;
    int n =arr6.size();
    for(int i =0;i<n;i++){
        if(arr6[i]>0){
            pos.push_back(arr6[i]);
        }
        else{
            neg.push_back(arr6[i]);
        }
    }
    if(pos.size()>neg.size()){
        for(int i=0;i<neg.size();i++){
            arr6[2*i]=pos[i];
            arr6[2*i+1]=neg[i];
        }
        int index =neg.size()*2;
        for(int i =neg.size();i<pos.size();i++){
            arr6[index]=pos[i];
            index++;

        }
    }
    else{
        for(int i=0;i<pos.size();i++){
            arr6[2*i]=pos[i];
            arr6[2*i+1]=neg[i];
        }
        int index =pos.size()*2;
        for(int i =pos.size();i<neg.size();i++){
            arr6[index]=pos[i];
            index++;

        }
    }
    return arr6;
}
vector<int> next_permutation(vector<int> &arr7){
  int ind = -1;
  int n =arr7.size();
  for(int i=n-2;i>=0;i--){
     if(arr7[i] <arr7[i+1]){
         ind =i;
         break;
     }

  }
  if(ind == -1){
    reverse(arr7.begin(),arr7.end());
    return arr7;
  }
  for(int i=n-1;i>=ind;i--){
    if(arr7[i]>arr7[ind]){
        swap(arr7[ind],arr7[i]);
        break;
    }
  }
  reverse(arr7.begin()+ind+1,arr7.end());

  return arr7;

}
vector<int> leader_array(vector<int> &arr8){
    int n = arr8.size();
    vector<int> a;
    int maxi = INT_MIN;
    for(int i=n-1;i>=0;i--){
        if(arr8[i]> maxi){
            maxi = max(maxi,arr8[i]);
            a.push_back(maxi);
        }

    }
    return a;
}
int longest_consecutive_sequence(vector<int> &arr9){
    int n = arr9.size();
    sort(arr9.begin(),arr9.end());
    int lastsmaller = INT_MIN;
    int cnt =0;
    int longest =1;
    for(int i =0;i<n;i++){
        if(arr9[i]-1 ==lastsmaller){
            cnt++;
            lastsmaller = arr9[i];
        }
        else if (lastsmaller != arr9[i]){
            cnt =1;
            lastsmaller = arr9[i];
        }
        longest = max(longest , cnt);
    }
    return longest;
}
int main(){
vector<int> arr = {2,6,5,8,11};
vector<int> arr2= {2,2,3,3,3,2,3,3,3,2,2,2,2};
vector<int> arr3= {-2,-3,4,-1,-2,1,5,-3};
vector<int> arr4= {7,1,5,3,6,4};

int target =14;
//two_sum_problem_better_part2(arr,target);  
vector<int> arr1 ={0,1,2,0,1,2,1,2,0,0,0,1};
vector<int> temp = sort_arr_of_0_1_2_optimal(arr1);
vector<int> arr5 ={3,-2,1,-5,2-4};
vector<int> arr6 ={1,2,-4,-5,3,6};
vector<int> arr7 ={2,1,5,4,3,0,0};
vector<int> arr8 ={10,22,12,3,0,6};
vector<int> arr9 ={102,4,100,1,101,3,2,1,1};

//int majority = majority_element_optimal(arr2);
//int maxi = maxSubarraySum(arr3);
int maxprofit = best_time_to_buyand_sell_stock(arr4);
vector<int> temp2 = next_permutation(arr7);
vector<int> temp3 = leader_array(arr8);
int longest = longest_consecutive_sequence(arr9);
cout << longest << endl;

//cout << arr2.size() <<endl;
vector<int> temp1 = rearrange_elements_by_sign_and_are_not_eqaul(arr6);

return 0;
}