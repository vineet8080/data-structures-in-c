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
