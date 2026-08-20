// Gnerate Pathensisi
// -- hamko kaise pata chelega ki isme backtracking use karni hai, dkhho kahi kuch all possibility slove karni ho to use case backtracking use ho jaati hai  to backtracking hai kya recution karte hai phir operation kar phir operation ki prev state me jaate hai (undo) .

// // understand we need to gernrate all combiantion of well-formed parthenthese of given n pairs of parentheses.

// // n=3
// // -- "((()))", "(()())" , "((()))" , "(()) ()", "() (())" , "() () ()"

// note:- 
// 1.substring charcter hoge=n*2.
// 2.charcter hoge '('  ya  ')'.

// to socho recurtion kaise use kare??
// cholo recurive tree bana kar dekhte hai kya pata we will get a ans 
// par take n=2
// // -- "(())" , "()()" , 
                       

//                           ""
//                           |
//                          "("  -- dekho yaha par '(' kiyu liya agar ) karte ans invalid hi aata 
//                 /                \
//              "(("                  "()"
//            /      \               /         \
//       "((("       "())"        "()("          "())"   
//       /   \        /   \       /    \          /    \
//  "((((" "((()" "(())" "()))" "()(("  "()()" "())("  "()))"

// // is bhi ans nikal sakta hai kaise par end valid is not valid stack use jo mne nhi padha hai
// dekho har combination hi lenght jaise ki 4 pahuchti hai ham us karne ki vaild hai ya nhi like
// ans string to ek function call kar skte hia isvalid(ans) jisme for(char ch :ans) aur balance b=0   aur '(' balace++ and ")" ke liey balalcn decrese-- kar dege foop hone har dono equal hai to sring me balce =0 hoga return 1 othersie return 0(sunye , anda)
// aur ek aur dekhi agar continusly '))' aate hai to phele to answer still in invalid hoga to isko kaise check kare? 
// Example:-())(
// now :-
// (
// bal = 1
// )
// bal = 0
// )
// bal = -1   ❌
// (
// bal = 0 (jo nhi valid answer dega)

// har jaise hi bal in value loop me 0 (sunye) ne kam hgi hai still invalid to yehi se retrun 0;
//  void combi(int i,int nums[],vector<string>ans,vector<sting>string>>res){

//    if(i>=nums.size())
//    {
//       // check 
//       if(isvalid(ans)){
//          res.push_back(ans);
//       }
//       return ;
//    }
//    ans.push_back('(');
//    combi(i+1,nums,ans,res);
//    // we have to go upward as well to see to four vaid string
//    ans.pop_back();
//    ans.push_baxk('(');
//    combi(i+1,nums,ans,res);
//    ans.pop_back();
//  }

//  Time complexity:-  hai to Total leves= 2*n
// har element ke liye two choices=2 
// total calls:-2^(2n)

// ANd each level par check ho rha isvalid(temp) aur temp ki ke liye=2n==o(n)

// Total TC=O(n × 2^(2n))


// dekho is bhi achi apporach we have.

// // dekho ham itni invalid string genrate kar rhe hai aur usko check kar rhe hai

// // for optimize sloution dekho
// to hamko geneate karne chahiye only for n=2
// par only kais genrate hoge ?
// dekho pheli all possible combination should start with "("
// ste 1:-  ""
//           |
//           "(" 
//    yaha par to ways(choices) hai  '(' ya   ')'
   
//                  ""
//                  |
//                 "(" 
//                /    \
//             "(("     "()"

//       yah again to ways(choices) hai  '(' ya   ')'
//        phele left brach ko slove karte hai 
//            ""
//                  |
//                 "(" 
//                /    \
//             "(("
//       dekho combination me open '(' n se zyada nhi ho sakte ho isko agin add karne kio need nhi hai . - skip it condition if (open< n) temp.push_back('(') open++ hoga 
//       par ')' closed ho sakta hai kyuku ye open se kam ho ya to add kar ho sakte hai jaise isme  "(("  if(closed<open) to condition if (open< n) temp.push_back(')') close++ hoga
      
//                 "(" 
//                /    \
//             "(("
//               \
//               "(()"
//       again  skip it condition if (open< n) temp.push_back('(') open++ hoga 
//       add it if(closed<open) to condition if (open< n) temp.push_back(')') close++ 
//                 "(" 
//                /    \
//             "(("
//               \
//               "(()"
//                 \
//                 "(())"
//                 if(i==n*2){
//                   ans.push_back(tem);
//                   return ;
//                 }
//       and same with right side 
//                  ""
//                  |
//                 "(" 
//                /    \
//             "(("      "()"
//              \         /
//             "(()"     "()("
//                \       \
//              "(())"    "()()"

#include <iostream>
#include <vector>
#include <string>
using namespace std;
void pargenrate(string &temp,vector<string>&ans,int &n,int i,int open,int close){

     if(i>=n*2){
           ans.push_back(temp);
        return ;
    }

    if(open<n){
      temp.push_back('(');
      pargenrate(temp,ans,n,i+1,open+1,close);
      temp.pop_back();
    }
     if(close<open){
       temp.push_back(')');
      pargenrate(temp,ans,n,i+1,open,close+1);
temp.pop_back();
    }
  
}
int main(){
   int n=2;
    string temp;
        vector<string>ans;
        temp.push_back('(');
        int i=1;
        int open=1;
        int close=0;
         pargenrate(temp,ans,n,i,open,close);

         for(int i=0;i<ans.size();i++){

            for (int j = 0; j <ans[i].size(); j++)
            {
               cout<<ans[i][j]<<" ";
            }
            cout<<endl;
         }
   return 0;
}