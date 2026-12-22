// pointer 

int a =10;
int *ptr=&a;
cout<<ptr<<endl;  //1
cout<<&a<<endl;  //2
cout<<&ptr<<endl;   //3

// 1=2 but 3 alag

// pointer to pointer
int a =10;
int *ptr=&a;
int* *ptr1= &ptr;

cout<<&ptr<<endl; 
cout<<ptr1<<endl;
cout<<&ptr1<<endl;

//dereference

int a =10;
int *ptr=&a;
int* *ptr1= &ptr;
cout<<*(&a)<<endl; 
cout<<*(ptr)<<endl; 
    cout<<*(ptr1)<<endl;

    // rotated sorted array 
    class Solution {
public:
    int search(vector<int>&A, int tar) {
        int st=0,end=A.size()-1;
        while(st<=end){
            int mid= st+(end-st)/2;
            if(A[mid]==tar) return mid;
            if(A[st]<=A[mid]){
                if(A[st]<=tar && tar<= A[mid]){
                    end=mid-1;
                }else{
                    st=mid+1;
                }
            }else{
                if ( A[mid]<=tar && tar<= A[end]){
                    st=mid+1;
                }else{end=mid-1;}
            }
        }return -1;

    }
};


// Peak Index in a Mountain Array
class Solution {
public:
    int peakIndexInMountainArray(vector<int>& arr) {
        int st=1 , end=arr.size()-2;
        while(st<=end){
            int mid = st+(end-st)/2;
            if(arr[mid]>arr[mid-1]&&arr[mid]>arr[mid+1]) {
                return mid;
            }else if(arr[mid] < arr[mid+1]){
                st=mid+1;
            }else{
                end=mid-1;
            }
            
        }
        return -1;
    }
};

//
Single Element in a Sorted Array


class Solution {
public:
    int singleNonDuplicate(vector<int>& A) {
        int n=A.size();
        int st=0, end=n-1;
        if(n == 1) return A[0];
        while(st<=end){
            int mid=st + (end-st)/2;

            if(mid==0 && A[0]!= A[1]) return A[mid];
            if(mid==n-1 && A[n-1]!= A[n-2]) return A[mid];
            if(A[mid-1]!=A[mid] && A[mid+1]!=A[mid]) return A[mid];
            if(mid%2==0){
                if(A[mid-1]==A[mid]){
                    end=mid-1;
                }else{
                    st=mid+1;
                }
            }else{
                if(A[mid-1]==A[mid]){
                    st=mid+1;
                }else{
                    end=mid-1;
                }
            }
        }
        return -1;

    }
};

// sort color

class Solution {
public:
    void sortColors(vector<int>& nums) {
        int n=nums.size();
        int low=0,high=n-1,mid=0;
        while(mid<=high){
            if(nums[mid]==0){
                swap(nums[low],nums[mid]);
                low++;
                mid++;
            }else if(nums[mid]==1){
                mid++;
            }else{
                swap(nums[high],nums[mid]);
                high--;
            }
        }
    }
};



//88. Merge Sorted Array

class Solution {
public:
    void merge(vector<int>& n1, int m, vector<int>& n2, int n) {
        int idx=m+n-1, i=m-1,j=n-1;
        while(i>=0 && j>=0){
            if(n1[i]>n2[j]){
                n1[idx]=n1[i];
                idx--;
                i--;
            }else{
                n1[idx]=n2[j];
                idx--;
                j--;
            }
        }
        while(j>=0){
            n1[idx]=n2[j];
            idx--;
            j--;
        }
    }
};


//next permutation

class Solution {
public:
    void nextPermutation(vector<int>& A) {
        int pivot = -1,n=A.size();

        for(int i=n-2;i>=0;i--){
            if(A[i]<A[i+1]){
                pivot=i;
                break;
            }
        }
        if(pivot==-1){
            reverse(A.begin(),A.end());
            return;
        }

        for(int i=n-1;i>pivot;i--){
            if(A[i]>A[pivot]){
                swap(A[i],A[pivot]);
                break;
            }
        }

        int i=pivot+1,j=n-1;
        while(i<=j){
            swap(A[i++],A[j--]);
        }
    }
};
