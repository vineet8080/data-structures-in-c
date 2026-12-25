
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
