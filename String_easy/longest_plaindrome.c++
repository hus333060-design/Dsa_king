// 409. Longest Palindrome
// -- is question me hamko longest palidrome jo benega uski len batani ha. aur palindrome hota kya jo aage se backword read karne me same ho.
// Example:- s="abccccdd"
// to is longest pali can be fromed:-"dccaccd",

// Notice karo ki palidrome me repartd hone chahiye aur even hone chahiye aue odd hai to usko even bana pedega 
// NamanN 

// N-3 to palid ke liye 2 hi n chahiye- 3-1=2 

// 2.notice palidrome ke bich me ek element hoga odd lenght only 1 .

// code:-
// #include <iostream>
// #include <vector>
// #include <string>
// using namespace std;
// int main(){
//    string s="abccccdd";
//       vector<int>count(256,0);
//      for(char ch: s)
//      {
//         count[ch]++;
//      }
//      int len=0;
//      int check=0; // check is liye kyuki len ke to odd ka 1 add kar na hoga phir check=1 ho jaata hai hi hoga 
//      for(int i=0;i<256;i++){
//         if(count[i]%2!=0){
//             len=count[i]-1;
//             if(check==0){
//                 check=1;
//                 len+=1;
//             }
//             else{
//                 len+count[i];
//             }
//         }
//      }
// }