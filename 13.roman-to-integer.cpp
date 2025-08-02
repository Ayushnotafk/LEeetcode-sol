/*
 * @lc app=leetcode id=13 lang=cpp
 *
 * [13] Roman to Integer
 */

// @lc code=start
class Solution {
public:
    int romanToInt(string s) {
       int t=0;
       for (int i = 0; i < s.length(); i++) {
           if(s[i]=='M'){
            t+=1000;
           }
           else if(s[i]=='D'){
            t+=500;
           }
           else if(s[i]=='C'){
            if(s[i+1]=='D'){
           t+=400;
           i++;
            }
            else if(s[i+1]=='M'){
                t+=900;
                i++;
            }
            else{
                t+=100;
            }
           }
           else if(s[i]=='L'){
            t+=50;
           }
           else if(s[i]=='X'){
            if(s[i+1]=='L'){
                t+=40;
                i++;
            }
            else if(s[i+1]=='C'){
                t+=90;
                i++;
            }
            else{
                t+=10;
            }
           }
           else if(s[i]=='I'){
            if(s[i+1]=='V'){
                t+=4;
                i++;
            }
            else if(s[i+1]=='X'){
                t+=9;
                i++;
            }
            else{
                t+=1;
            }
           }

           else {
            t+=5;
           }
       } 
       return t;
    }
};
// @lc code=end

