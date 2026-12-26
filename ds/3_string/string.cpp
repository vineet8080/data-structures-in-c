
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


//valid palindrome 

class Solution {
public:
    bool isalphanum(char ch) {
        if ((ch >= '0' && ch <= '9') ||
            (tolower(ch) >= 'a' && tolower(ch) <= 'z')) {
            return true;
        }
        return false;
    }

    bool isPalindrome(string s) {
        int st = 0, end = s.size() - 1;

        while (st < end) {

            if (!isalphanum(s[st])) {
                st++;
                continue;
            }

            if (!isalphanum(s[end])) {
                end--;
                continue;
            }

            if (tolower(s[st]) != tolower(s[end])) {
                return false;
            }

            st++;
            end--;
        }

        return true;
    }
};

//same but use of function
class Solution {
public:
    bool isalphanum(char ch) {
       return isalnum(ch);
    }

    bool isPalindrome(string s) {
        int st = 0, end = s.size() - 1;

        while (st < end) {

            if (!isalphanum(s[st])) {
                st++;
                continue;
            }

            if (!isalphanum(s[end])) {
                end--;
                continue;
            }

            if (tolower(s[st]) != tolower(s[end])) {
                return false;
            }

            st++;
            end--;
        }

        return true;
    }
};


//Remove All Occurrences of a Substring

class Solution {
public:
    string removeOccurrences(string s, string part) {
        while(s.length()>0&& s.find(part)<s.length()){
            s.erase(s.find(part),part.length());
        }
        return s;
    }
};

//recerse word in string


class Solution {
public:
    string reverseWords(string s) {
        s+=" ";
        vector<string>words;
        int i=0;
        int n=s.length();
        string temp="";
       for(char ch : s){
        if(ch!=' '){
            temp=temp+ch;
        }
        else{
            if(temp.empty()) continue;
            words.push_back(temp);
            temp.clear();
        }

       }
       reverse(words.begin(),words.end());
       string ans="";
       for(int i=0; i<words.size(); i++){
        ans+=" "+ words[i];
       }
       return ans.substr(1);
        
    }
};


//Permutation in String


class Solution {
public:
    bool isfreqsame(int freq1[],int freq2[]){
        for(int i=0;i<26;i++){
            if(freq1[i] != freq2[i]){
                return false;
            }
        }
        return true;
    }

    bool checkInclusion(string s1, string s2) {
        int freq[26]={0};
        for(int i=0;i<s1.size();i++){
            int idx=s1[i]-'a';
            freq[idx]++;
        }

        int windowsize=s1.size();

        for(int i=0;i<s2.size();i++){
            int windowidx=0,idx=i;
            int windowfreq[26]={0};
            while(windowsize>windowidx && idx<s2.size()){
                windowfreq[s2[idx]-'a']++;
                windowidx++;
                idx++;

            }
            if(isfreqsame(freq,windowfreq)){
                return true;
            }
         }
         return false;
    }
};