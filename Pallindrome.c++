class Solution {
public:
    bool isPalindrome(int x) {
       if((x%10==0)&&x!=0||x<0){
        return false;
       }

       int hrev=0;
       while(x>hrev){
        hrev=hrev*10+x%10;
        x/=10;
       }

       return(x==hrev||x==hrev/10);
    }
};