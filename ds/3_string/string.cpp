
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

