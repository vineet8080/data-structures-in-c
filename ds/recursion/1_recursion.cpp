//binary search

class Solution {
public:
    int binarySearch(vector<int>& arr, int target, int st, int end){
        if(st<=end){
            int mid= st+(end-st)/2;
            if(arr[mid]==target){
                return mid;
            }else if(arr[mid]<target){
                return binarySearch(arr,target,mid+1,end);
            }else {
                return binarySearch(arr,target,st,mid-1);
            }
        }
        return -1;
        
    }
    int search(vector<int>& nums, int target) {
        return binarySearch(nums, target, 0, nums.size() - 1);
    }
};


//subset


class Solution {
public:
    void getAllSubset(vector<int>& nums, vector<int>& ans, int i,
                      vector<vector<int>>& allSubsets) {

        if(i == nums.size()) {
            allSubsets.push_back(ans);
            return;
        }

        // Pick
        ans.push_back(nums[i]);
        getAllSubset(nums, ans, i+1, allSubsets);

        // Not Pick
        ans.pop_back();
        getAllSubset(nums, ans, i+1, allSubsets);
    }

    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> allSubsets;
        vector<int> ans;

        getAllSubset(nums, ans, 0, allSubsets);

        return allSubsets;
    }
};


#include <iostream>
using namespace std;
int fact(int n) {
    int f = 1;
    for (int i = 1; i <= n; i++) {
        f = f * i;
    }
    return f;
}
int nCr(int n, int r) {
    return fact(n) / (fact(r) * fact(n-r));
}
int main() {
    int n = 8, r = 3;
    cout << nCr(n, r);
    return 0;
}


// decimal to binary

#include <iostream>
using namespace std;
int dectobin(int num){
    int ans=0,power=1;
    while(num>0){
        int r=num%2;
        int q=num/2;
        num=q;
        ans = ans + r * power;
        power=power*10;
    }
    return ans;
}
int main() {
    cout<<dectobin(10);
    return 0;
}


// binary to decimal

#include <iostream>
using namespace std;
int bintodec(int num){
    int ans=0,power=1;
    while(num>0){
        int r=num%10;
        int q=num/10;
        num=q;
        ans = ans + r * power;
        power=power*2;
    }
    return ans;
}
int main() {
    cout<<bintodec(110);
    return 0;
}

#include <iostream>
#include <climits>
using namespace std;

int main() {
    int num[]={12,123,23,12312,21,2,-3};
    int size=7;
    int small= INT_MAX;
    int large= INT_MIN;
    for(int i=0;i<size;i++){
        small=min(num[i],small);
        large=max(num[i],large);
    }
    cout<<small<<endl;
    cout<<large<<endl;
    
    
    return 0;
}


//linear search



#include <iostream>
using namespace std;

int linearsearch(int arr[],int size ,int target){
    for(int i=0;i<size;i++){
        if(arr[i]==target){
            return i;
        }

    }
    return -1;
}
int main() {
    int arr[]={10,2,2,3,31,3,13,21};
    int size=sizeof(arr)/sizeof(arr[0]);
    int target=21;
    cout<<linearsearch( arr,size ,target)<<endl;
    return 0;
}


// reverse the array

#include <iostream>
using namespace std;

void reversearr(int arr[],int size){
    int start=0;
    int end=size-1;
    while(start<end){
        swap(arr[start],arr[end]);
        start++;
        end--;
    } 
    for(int i = 0; i < size; i++) {
    cout << arr[i] << " ";
    }
}
int main() {
    int arr[]={1,2,3,4,5,67,5,2};
    int size=sizeof(arr)/sizeof(arr[0]);
    reversearr( arr, size);

    return 0;
}

// single number

class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int ans=0;
        for(int val:nums){
            ans=ans^val;

        }
        return ans;
    }

}
// maximum subarray sum 
// 1.broute approach

#include <iostream>
using namespace std;
#include <climits>

int main() {
    int n=7;
    int arr[]={12,2,21,2,1,211,2};
    int maxsum=INT_MIN;
    for(int str=0;str<n;str++){
            int curentsum=0;
        for(int end=str;end<n;end++){
            curentsum=curentsum+arr[end];
            maxsum=max(curentsum,maxsum);
            
        }
    }
    cout<<maxsum;
    return 0;
}

//2.kaldane algorithm

class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int currsum=0,maxsum=INT_MIN;
        for(int val : nums){
            currsum=currsum+val;
            maxsum=max(currsum,maxsum);
            if(currsum<0){
                currsum=0;
            }

        }
        return maxsum;
    }

};



// two pair sum 


#include <iostream>
using namespace std;
#include <vector>

int main() { 
    vector<int> nums={2,3,2,12,14,21,22};
    int target=16;
    int n=nums.size();
    
    int i=0,j=n-1;
    while(i<j){  
    int pairsum=nums[i]+nums[j];
        if (pairsum>target){
            j--;
        }else if(pairsum<target){
            i--;
        }else {
            cout << nums[i] << " " << nums[j]<<endl;
            cout<<"index"<<endl<<i<<" " <<j;
            return 0;
        }

 
}
    cout << "Pair not found";
    return 0;
};

//morre voting algorithm
class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int feq=0,ans=0;
        int n=nums.size();
        for(int i=0;i<n;i++){
            if(feq==0){
            ans=nums[i];

        }
        if(ans==nums[i]){
            feq++;
        }else{
            feq--;
        }
        }
        return ans;
    }
};



//x^n Pow(x, n) 

class Solution {
public:
    double myPow(double x, int n) {
        if(n==0) return 1.0;
        if(x==0) return 0.0;
        if(x==1) return 1.0;
        if(x==-1 && n%2==0) return 1.0;
        if(x==-1 && n%2!=0) return -1.0;

        long binform=n;
        double ans=1;
        if(binform<0){
            x=(1/x);
            binform=-binform;
        }
        while(binform>0){
            if(binform%2==1){
                ans=ans*x;
            }
            x=x*x;
            binform=binform/2;
        }
        return ans;
    }
};

//buy and sell (121)

class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int maxprofit=0,bestbuy=prices[0];

        for(int i=1;i<prices.size();i++){
            if(prices[i]>bestbuy){
                maxprofit=max(maxprofit,prices[i]-bestbuy);
            }
            bestbuy=min(bestbuy,prices[i]);
        }
        return maxprofit;
    }
};


//Container With Most Water 

class Solution {
public:
    int maxArea(vector<int>& height) {
        int lf=0,rf=height.size()-1;
        int ans=0;
        while(rf>lf){
            int wight=rf-lf;
            int ht=min(height[rf],height[lf]);
            int area=wight*ht;
            ans=max(ans,area);
            if(height[rf]>height[lf]){
                lf++;
            }else{
                rf--;
            }
        }
        return ans;
    }
};


//product of array except self(238)

class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n=nums.size();
        vector<int>ans(n,1);
         for(int i=1;i<n;i++){
            ans[i]=ans[i-1]*nums[i-1];

         }
        int suffix=1;
         for(int j=n-2;j>=0;j--){
            suffix*=nums[j+1];
            ans[j]*=suffix;
         }
        return ans;
    }

};