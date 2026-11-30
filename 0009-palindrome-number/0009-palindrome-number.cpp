class Solution {
public:
    bool isPalindrome(long long x) {
        long long a=x;
        long long rev=0;
        while(x!=0){
            int digit=x%10;
             rev=rev*10+digit;
            x=x/10;
        }if(rev==a && rev>=0){
            return true;
        }else{
            return false;
        }
        
    }
};