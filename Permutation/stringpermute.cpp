// // String Permuation
// // let's understand from basics
// Permuatation :- it means do strgarment in different order , as in:-
// Ex:- "ABC"
// they are permutations:-"ABC", "ACB", "BAC", "BCA", "CAB", "CBA

// and how much strgement will be created by elements
// total permutations=n!
// here 3!=6

// par mne ase bol diya ki N! hi hoga?
// Ans:- We know , size of given string == size of permuataion string 
// we can say 
// __ , __ , __ 
// |     |    |
// 3  *  2 *  1=6 

// har index par choices 0th par A,B,C tino me me kiyo bhi aa sakta hai 
// phir 0th fill hogaya 1st par 2 choices
// phir 1th fill hogaya 2st par 1 choices

// real life me bhi to asa hi hota hai strangement karte ham choices kar karte hai.

// code observartion create karte hai .
// recurtion tree ke choices kaise show karte hai? branches se, to cholo create karte hai recursive tree.
//                                           ""
// //                  __________________/    \   \_________________                            
// //                  |                      |                     |
// //                 "A"                    "B"                    "C" 
// //             /        \               /      \               /      \
// //          "AB"       "AC"           "BA"     "BC"          "CA"    "CB"
// //          /            \              /       \            /          \
// //        "ABC"       "ACB"         "BAC"      "BCA"       "CAB"       "CBA"

// to leaf node par saari permutaion ban chuki hai dekhi.
// par isko code kaise convert kare??
// dekho ham kar kya rhe hai string str; le rhe aur usko push_back kaise kar rhe hai.aur iska size equal aa rha given string ke jo isko 2d string vector string ans me push kar de rhe hai return ho jaate hai -- to base case clear ho gaya hoga aapko

// dekho choices 3 aur 2 se 1 ho rhi hai , maually reciursive call nhi kar sakte is case me,logic wali baat hai, to kya kare??
// aur dekho given string me se str me kuch element push ho sakta hai 3 tino me se aur jo element aa jaata hai to branch nhi banti to-- to hamko iska hi track rakhna which dip shit element has come aur tino ke kiyo bhi ho sakta hai to vector<bool>tracker(str.size,false);
// jaise A aaya to bolge visited is index par T kardo next phir ye aata phir aata ho call mat karna mtlb no extra branches.
// par ham isko branches ko control kar sakte hai 3 elements ke acc  braches bani bhi to jo ham vistied se decide kar lege bane gi kya nhi-- iske for(int i=0;i<str.size();i++)

// Now suppose "ABC" strangement ban gaya.

// Call1 : "A"
// Call2 : "AB"
// Call3 : "ABC"

// Call3 base case par answer me "ABC" store karke return karega.
// Return hone ke baad execution Call2 par wahi se resume hoga
// jahan se usne Call3 ko call kiya tha.

// bracktraking:- means prev state recover
// temp : "ABC" → "AB"
// visited : [T,T,T] → [T,T,F]
// Ab Call2 ka for loop continue hoga.
// Yahan koi branch nahi bachi, isliye Call2 bhi return karega.
// Sabse pehle Call1 apni previous state recover karega.
// temp : "AB" → "A"
// visited : [T,T,F] → [T,F,F]


// Call1 dekhega ki B wali branch complete ho chuki hai,
// lekin C wali branch abhi baaki hai.

// Isliye is baar C choose karke "AC" wali recursive call karega.

// for duplicate:-
// Example:- AAB 


// unqiun AAB                            ""
//                  __________________/    \   \_________________                            
//                  |                      |                     |
//                 "A"  (it need to choose?)"A"                   "B" 
//             /        \               /      \               /      \
//          "AA"       "AB"           "AA"       "AB"        "BA"    "BA"  (it need to choose?)
//          /            \              /       \            /          \
//        "AAB"       " ABB"         "AAB"       " ABB"     "BAA"       "BAA"

// dekho kya new branch create ho ham isliye kare???   1      0
// A index par A 1 par to ham simply bol sakte hai  (s[i]==s[i-1])  to continue; kardo par 0 A to always unquie hi conderting kar jaayega.  if(i>0 & s[i]==s[i-1] )

// yaha par to easy kya hoga B wali me dekhi ham right brach me nhi jaana to kya kaise hoga mtlb bane hi thi ??

//     //  "B" 
// //    /      \
// //   "BA"    "BA"  (it need to choose?)  to isme bhi same condition use hogi niche smjhte hai?
// //    /         \                     
// //  "BAA"      "BAA"

// "BAA"--"BA"--"B"(i=1)  [F,F,T] par hamko nhi BA wla to kya kare? !visited[i-1] ye bata rha hai A nhi lena kyuki A to le chuke hai
// condition hogi   if(i>0 && s[i]==s[i-1] &&  !visited[i-1]){contiune;}

// // code:-

// #include <iostream>
// #include <vector>
// #include <string>
// using namespace std;
// void permute(string &s,string &temp,vector<string>&ans,vector<bool>& visited){
//     if(temp.size()==s.size()){
//         ans.push_back(temp);
//         return;
//     }

//     for(int i=0;i<s.size();i++){
//       if(visited[i]){
//       continue;
//     }
//     if(i>0 && s[i]==s[i-1] && !visited[i-1]){
//         continue;
//     }
//     temp.push_back(s[i]);
//     visited[i]=true;

//     permute(s,temp,ans,visited);
//     temp.pop_back();
//     visited[i]=false;
    
// }
// }
// int main(){
// string s="aab";
// vector<string>ans;
// string temp;
// int size=s.size();
// vector<bool>visited(size,false);
// permute(s,temp,ans,visited);

// for(int i=0;i<ans.size();i++){

// for(int j=0;j<ans[i].size();j++){
//    cout<<ans[i][j]<<" ";
// }
//    cout<<endl;

// }

// return 0;
// }

