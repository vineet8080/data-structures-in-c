
// reverse string 

class Solution {
public:
    void reverseString(vector<char>& s) {
        int st=0,end=s.size()-1;
        while(st<end){
            swap(s[end--],s[st++]);
        }
    }
};