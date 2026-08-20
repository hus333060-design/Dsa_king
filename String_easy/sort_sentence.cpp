// 1859. Sorting the Sentence
// Input: s = "is2 sentence4 This1 a3""is2 sentence4 This1 a3"
// Output: "This is a sentence"
// dekho jo each word le ke end diya uske acc to poistion set a kerni hai ,par krene kaise ?
// notice:-
// each word is2 ke baad black space jo is also a charcter to hamko lena is is2 aur 2 ko pop karkar is ko 2 postion par put kardo.
// kaise????????

// ham string s me me balnk ka last element fetch karege to uske ac set kardege
// -- dekho string ans me value store hoto rakege like is2_ aur jaise hi value ' ' ke equal aati hai to white space ko remove kardege aue newstr ke last ko convert dege aur string me index ke acc set kardege (string ans se possiable nhi isme "    " kar sakte)  hamko use karna hoga vector<string>ans(10); jo position wise store kardega 

// phir hamko result to normal string karni hai  to string out se  ek ek ek ans ki value store kar return kar dege .

// #include <iostream>
// #include <vector>
// #include <string>
// using namespace std;
// string ans(string s)
// {
//     int size=s.size();
//     string newstr="";
//     int count=0;
//     vector<string>ans(10);

//     for (int i = 0; i < size; i++)
//     {
//         newstr=+s[i];
//         if(s[i]== ' ' || i==size-1)
//         {
//             if(i!=size-1){
//            newstr.pop_back();
//             }
//             int num=newstr.back()-'0';
//            newstr.pop_back();
//            ans[num]=newstr;
//            newstr="";
//            count++;
//         }
//       }
//     string out;
//         for(int i=1;i<=count;i++){
//             if(i<count){
//                 out+=ans[i]+' ';
//             }
//             else{
//                 out+=ans[i];
//             }
//         }
//         return out;
//     }
    
// }
// int main(){
// string s="is2 sentence4 This1 a3";
// cout<<ans(s);
//     return 0;
// }