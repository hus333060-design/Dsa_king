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
// To isko ham O(N) tiem complecity me bhi kar sakte hai ,par kaise sidling window se par merko kaise pata chal ki yaha par sidling window use hoga , agar dsa me subarry ya subastring jaise kuch diya ho to chance 99% sidling window yaha par use ho sakta hai

// sidling window hai kya ye algo jaise ki binart serach,two pointer,kmp to silding window patter hi hai ro 3 se 4 question karne to ache se dry karne par ache se pattern mind me set ho jayega.

// isme substring ko expend kya shrink karte hai two pointer ke help se yaad nhi karna ke jo baar kuch diff diff par use karege to mind me automatically set ho jayega. j expend karega aur i shrink
// i
// p w w d k w
// j
// window:-p -- len-2

// i
// p w w d k w
//   j
//  window:-pw  --- len-2

// i
// p w w d k w
//     j
//  window:-pww aa agaya par ye problem hai acc to this question no repeated window ki len chahiye 
//  to dekh pw tak ki to len-2 already hai to isko hat de to kuch problem bhi nhi hogi 
//      i 
//  p w w d k w
//      j
// window - w -len =1 to par we need to longest sunstring wthout rep len--2 

//      i 
//  p w w d k w
//        j
// window:- wd -- len-2 but still have len-2 no take it you can if you wnat 

//      i 
//  p w w d k w
//          j
// window:- wdk - len-3 now original len will be to 3 to len=3

//      i 
//  p w w d k w
//            j
// now repate ho rha hai to wdk ki len hai to wdk to hata to 

//            i  
//  p w w d k w
//            j

// j will be go to j<size() loop end 


#include <iostream>
#include <vector>
#include <string>
using namespace std;
int main(){
  string str="pwwdkw";
  int len=0;
  int i=0;
  int j=0;
  vector<bool>count(256,0);
  while(j<str.size())
  {
    while(count[str[j]]){
        count[str[i]]=0;
        i++;
    }
    count[str[j]]=1;
    len=max(len,j-i+1);
    j++;
  }
cout<<len;

    return 0;
}