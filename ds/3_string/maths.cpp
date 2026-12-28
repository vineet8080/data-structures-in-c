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