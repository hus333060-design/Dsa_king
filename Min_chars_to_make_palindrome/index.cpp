// Min Chars to Add for Palindrome
// first off understand what is ques asking..
// -- hamko given string me charcter add kitni hoge ki vo string palindrome me onvert ho jaye ye batna hai.
// Example:-  s = "aacecaaaa"

// -- to yaha par 2 'aa' front me add karne hai to jab palindrome banega.
// -- is 2 ko hi return karna hai 
// Brute force 
// s = "aacecaaaa"

// deko plaindrome ka mtlb mtlb hota hai kya ye smjho??
// Naman 
// -- age se bhi same aut lase se bhi same ? par ye ho kaise rha kyuki front aur last ke elements same hai.
// last aur chiz observation to :-
// Example:
// "Naman"
//  00012
// Agar poori string palindrome hai,
// to longest palindromic prefix = poori string.


// to isko realted kart hai question se...

// to naman iske end me ek extra charcter add kar du to merko vo charcter stating me bhi add karna hoga
// Exam:-
// Naman  
// Add d:-  Namand (isko palindrme bana hai ) :- dNamand    

// to ham dekh sakte hai bas string me longest palindrome tak check karna uske baad ke charcter ko count karna aur question yehi to bola hai bhai  
// ye hamri brute force ka logic hai abhi 
// par ham longest nikele kaise 
// simple hamko give string me se longest palindrome nikal hai 
// kaise hoga??
//  s = "aacecaaaa"
//  is me dekh sakte hai aacecaa hai longest paldroene ko iske age ke element ko count kar na ek ek kar kar 

 // stop of code
//  step 1:- "aacecaaaa" kya ham ham end me charcter lase me match hai for palidrone check karo..
//  a-a hai a-a hai c-a nhi hai to hamko mil ye 'a' to count kar lo means add kar front me to ek ho gya 

//  step 2:-  "aacecaaaa" ko again pura check karege no kyu?? 1 element extra tha usko to count karkar age paste kar diya uska to kaam kar diya to check karge:-
//  aacecaaa:- to again a-a hai a-a hai again a-c no count it 2 hogye
//  step:- aacecaa  to a-a hai , a-a hai, c-c hai , to ye to palindrome hai 
//  ho gya end me apna task finsthd iske age check karne ki use need nhi hai? uper isko 3 se 4 smjha diya hai bhai 
// code:-
// #include <iostream>
// #include <string>
// using namespace std;
// int main(){
//     string s="man";
//     int size=s.size()-1;
//     int count=0;
//     for(int k=0;k<size;k++){
//         int i=0;
//         int j=size-k;
//         int check=1;
//         while(i<j){
//             if(s[i]!=s[j]){
//                 check=0;
//                 break;
//             }
//             i++;
//             j--;
//         }
//         if(!check){
//             count++;
//         }
//         else{
//             break;
//         }
//     }
//    cout<<count;
//     return 0;
// }

//  abhi code ki time complexity:- O(n²)
// TO isko ham O(N) kr sakte hai

// kaise to
// Example se sjmhte hai 
// s = "aacecaaaa"

// dekho kaise ho hamko longest palidnrone pata chal jaye O(n) me 
// "aacecaa" hamko pata ho iski kya lenght hai to ham directly iski lenght se - size of string kar ans find kar sakte hai 
// par lenght kaise par rhe jo ki longest prefix palindrome??
// ek obervation dekho:-
// Original:- aacecaa | aa
//            ^^^^^^^^
// Reverse:- aa | aacecaa
//                ^^^^^^^
// dekho orginal ka palindromic prefix= reverse ke suffix Lps lag kar ham ans find kar sakte hai

// middle me '#' kyu??
// socha ho s=aaaaa to revsere kw aaaaaaaaaa iska Lps se niklega 10  par after aaaa&aaaaa iska Lps find hoga 5-0 ans 

#include <iostream>
#include <string>
#include <algorithm> 
#include <vector>
using namespace std;
int main(){
    string  s = "aacecaaaa";
    int size=s.size();
    string Revs=s;
    reverse(Revs.begin(),Revs.end());
    string str=s+'&'+Revs;
    vector<int>Lps(str.size(),0);
    int i=1;
    int len=0;
    Lps[0]=0;
    while(i<str.size()){
       if(str[i]==str[len]){
        len++;
        Lps[i]=len;
        i++;
       }
       else{
        if(len==0){
            Lps[i]=0;
            i++;
        }
        else{
            len=Lps[len-1];
        }
       }
    }
   cout<<size-Lps[Lps.size()-1];
    return 0;
}