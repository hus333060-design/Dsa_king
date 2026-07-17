// Longest Substring without Repeating chracter
// TO phele smjhte hai question kya bolna chahta hai re bhai?
// jaise hhamre pass ye Input: s = "pwwkew" hai 
// to ham find karna hai isme longest substring without reapating charcter

// ye saala subbstring kya hai hai??
// substring:- countinously a part of string bol skate hai,par cholo example luya lete hai .
// Input:- pwwkew
// substring:- p,w,w,k,e,w (they are a part of string with len=1)
// substring:- pw,ww,wk,ke,ew (they are a part of string with len=2)
// substring:- pww,wwk,wke,kew (they are a part of string with len=3)
// substring:- pwwk,wwke,wkew (they are a part of string with len=4)
// substring:- pwwke,wwkew, (they are a part of string with len=5)
// substring:- pwwkew (they are a part of string with len=6)

// to ham in saari substring me se konse wali substring ke apne distince charcter uski length return karni hai lengthwise it should be greatest.
// wke,kew hi to iski lenght hai 3 to to inme se kis ki length reutnr kar sakte ho.

// // Par ye Slove kaise hoga???
// to kya dekh(Observe) sakte hai ?? 
// lenght hai sting ki uki hi baar ek loop kar na hoga 
// jaise ki len 1 ke liye ek loop chela to ek,ek kar ki element repated hai to usko ki lenght lo 
// p-1,w-2,k-1,e-1,k-1
// phir 
// len -2 ke liye pw se p-1 aur w-1 to ye to vaild hai to 1 se len=2, phir phir ww to vaild to no add len to ase ase karte karte ew par dekhega vaild hai aur len-2 par len-2 already to screw it .
// len-3 ke liye pww-repated screw it and wwk-repated to screw it and wke-3 take it prev len=2 and now got 3 and tem kew - no repeated also screw cause we have already len=3 was avaible
// len=4.......... 
// len=5 ......
// len=6........

// code 
// #include <iostream>
// #include <string>
// #include <vector>
// using namespace std;
// int main(){
//   string s="pwwdkw";
//   int size=6;
//   int max=-1;
//   for(int i=1;i<6;i++){
//     for(int j=0;j<=6-i;j++){
//         vector<int>count(256,0);
//         int rep=0;
//         for(int k=j;k<j+i;k++){
//             int index=s[k]-0;
//             ++count[index];
//             if(count[index]>1){
//                 rep=1;
//             }
//         }
//         if(!rep){
//             if(max<i){
//                 max=i;
//             }
//         }
//     }
//   }
//   cout<<max;
//   return 0;
// }

// dekhi yaha par time complextiy kitni hai O(N^3) there will be error Time limit Exceed

// dekho ham is me kar kya rhe hai abhi tak??
p w w d k w
0 1 2 3 4 5
lenght-1 ke every substring and len-2 all substring and len-3 substrings...........
len -3 ke liye ham pww,wwk,wke,kew
left se remove kar kar rhe hai har substring , aur right me add kr rhe hai
1.len 1- hai isme substring:-
p
w
w
d
k
w
len-1 hi hogi add me 
2.len-2 hai isme substrings:-
[pw]
[ww]
[wd]
[dk]
[kw]
len-2 end me hogi pw se 
len-3
[pww]-
[wwd]
[wdk]
[dkw]

ise  pww - couut kar karte hai hamko pata chalta hai p-1 aur w-2 
phir wwd aaaya phir count karte hai w-2 d-1 
to w-2 ka pata hai ki w-2 to isko again scan kar ki kiyo need na hai bhaiye.
 ham kya kar kaise skte hai??
  ham bolege p ko hata do aur d karo to 
  kaise count[s[p]]--;
  count[s[d]]+++
 
  phir hoga 'wwd' se w-2 d-1
  count[s[w]]--
  count[s[d]]++

  phir hoga 'wdk'



