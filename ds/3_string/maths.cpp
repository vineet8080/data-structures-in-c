//sieve of eratosthenes
//204 count prime

class Solution {
public:
    int countPrimes(int n) {
        vector<bool> isprime(n+1,true);
        int count=0;
        for(int i=2;i<n;i++){
            if(isprime[i]==true){
                count++;
                for(int j=i*2;j<n;j=j+i){
                    isprime[j]=false;
                } 
            }
        }
        return count;
    }
};



//Reverse Integer //7
class Solution {
public:
    int reverse(int n) {
        int rev=0;
        while(n!=0){
            int dgt=n%10;
            if(rev>INT_MAX/10 || rev<INT_MIN/10){
                return 0;
            }
            rev=rev*10+dgt;
            n=n/10;
        }
        return rev;
    }
};


//Palindrome Number   //9
class Solution {
public:
    bool isPalindrome(int n) {
        int original = n;
        int rev = 0;

        if (n < 0) {
            return false;
        }

        while (n != 0) {
            int dgt = n % 10;

            if (rev > INT_MAX / 10 ||
                (rev == INT_MAX / 10 && dgt > 7)) {
                return false;
            }

            rev = rev * 10 + dgt;
            n = n / 10;
        }

        if (rev == original) {
            return true;
        } else {
            return false;
        }
    }
};



//74. Search a 2D Matrix



class Solution {
public:
    bool searchinrow(vector<vector<int>>& mat, int tar,int row){
        int n=mat[0].size();
        int st=0,end=n-1;
        while(st<=end){
            int mid=st+(end-st)/2;
            if(tar==mat[row][mid]){
                return true;
            }else if(tar>mat[row][mid]){
                st=mid+1;
            }else{
                end=mid-1;
            }
        }
        return false;

    }
    bool searchMatrix(vector<vector<int>>& mat, int tar) {
        int m=mat.size(),n=mat[0].size();
        int st_row=0,end_row=m-1;
        while(st_row<=end_row){
            int mid_row = st_row+(end_row-st_row)/2;
           if(tar >= mat[mid_row][0] && tar <= mat[mid_row][n-1]){
                //found row
                return searchinrow(mat,tar,mid_row);
            }else if(tar<mat[mid_row][0]){
                end_row=mid_row-1;
            }else{
                st_row=mid_row+1;
            }
        }
        return false;
    }
};


//Staircase Search  
// 240 Search a 2D Matrix II

class Solution {
public:
    bool searchMatrix(vector<vector<int>>& mat, int target) {
        int m=mat.size(), n=mat[0].size();

        int r=0, c=n-1;
        while(r<m && c>=0){
            if(target==mat[r][c]){
                return true;
            }else if(target< mat[r][c]){
                c--;

            }else{
                r++;
            }
        }
        return false;
    }
};



//spiral matrix 

class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& mat) {
        vector<int> ans;
        int m=mat.size(), n=mat[0].size();
        int srow=0,erow=m-1,scol=0,ecol=n-1;

        while(srow<=erow  && scol<= ecol){
            //top
            for(int j=scol;j<=ecol;j++){
                ans.push_back(mat[srow][j]);
            }

            //right
            for(int i=srow+1; i<=erow;i++){
                ans.push_back(mat[i][ecol]);
            }

            //bottum
            for(int j=ecol-1; j>=scol; j--){
                if(srow==erow){
                    break;
                }
                ans.push_back(mat[erow][j]);
                
            }

            //left
            for(int i=erow-1; i>=srow+1 ; i--){
                if(scol==ecol){
                    break;
                }
                ans.push_back(mat[i][scol]);
                
            }
            
            srow++;
            erow--;
            scol++;
            ecol--;
        }
        return ans;
    }
};


//two sum

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int tar) {
        unordered_map<int, int > m;
        vector<int> ans;
        int  n=nums.size();

        for(int i=0; i<n; i++){
            int first= nums[i];
            int sec = tar - first;
            if(m.find(sec)!= m.end()){
                ans.push_back(i);
                ans.push_back(m[sec]);
                break;
            }
            m[first]=i;
        }
        return ans;
    }
};


//slow fast poitnter apppoarch
//Find the Duplicate Number
class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        int slow=nums[0],fast= nums[0];
        do{
            slow=nums[slow];
            fast=nums[nums[fast]];

        }while(slow!=fast);

        slow=nums[0];
        while(slow!=fast){
            slow=nums[slow];
            fast=nums[fast];
        }

       
        return slow;
    }
};


//15. 3Sum

class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>>ans;
        int n=nums.size();
        sort(nums.begin(),nums.end());
        for(int i=0;i<n;i++){
            if(i>0 && nums[i]==nums[i-1]) continue;
            int j=i+1,k=n-1;
            while(j<k){
                int sum= nums[i]+nums[j]+ nums[k];
                if(sum<0){
                    j++;
                }else if(sum>0){
                    k--;
                }else{
                    ans.push_back({nums[i],nums[j], nums[k]});
                    j++;
                    k--;
                    while(j<k && nums[j]== nums[j-1]){
                        j++;
                    }
                }
            }
        }
        return ans;
    }
};