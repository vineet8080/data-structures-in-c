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

