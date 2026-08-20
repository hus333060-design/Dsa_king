// // Subset
// // :- It is part of set(subset) it is containing elments of larger set that subset is also found in set.
// // Ex: A=={1,2,3} 
// subsets=[{},{1},{1,2},{1,3},{2},{2,3},{3},{1,2,3}] 

// sab phele ye samjho real life me subset kya hai?
// kisi list me kuch items choose karna.aur har items ke liye do possiibiltity hote hai :- isko le ya na le. aur Har element ka sirf ek hi decision hota hai.Include ya Exclude
// Example:- Milk , Bread , Eggs hai aur shopping karne gaye ho paise ke acc decide karte ho
// possible choices:- {} (kuch na le) , {Milk} ,{Bread} ,{Eggs} ,{Milk, Bread} ,{Milk, Eggs}{Bread, Eggs} , {Milk, Bread, Eggs}   -- it is all are subset grupoing kar rhe hai 

// to har subset bane ke liye milk ye do possibilty include hou ya exclude hona hai .

// programm me:- 
// to jaise 1 2 3 

// Element 1 - is me present hai ya absent to iski do state hai na bhai mtlb is pass 2 chices hai kis subset hone hone ki present(include) aur absent(exclude)  same for oters element has also .
 
// Same for 2 and 3 element choices hai include ya exlude in subset jaise {1,2}  1 ,2 include and 3 exlucde 



// Total number of subset find karne ho 
// arr=[1,2,3]
//      | | |  === 2^3=8
//      2 2 2


//      har element choice ke acc:-
//                              []
//                             (1?)
//                      Y /           \  N
//                    [1]                []
//                   (2?)                (2?)
//                Y /    \ N          Y/      \ N
//             [1,2]      [1]         [2]       []
//         Y /   \ N   Y /    \ N    Y/  \N    Y/  \N
//   [1,2,3]   [1,2]  [1.3]   [1]  [2,3]   [2] [3]   []

//   ham tree me har ek ke lement kar kar decision kyu le rhe hai?
//   Kyuki ek element ka decision lene ke baad us element ke baare me dobara sochna nahi padega.
// Ab agla unresolved element process karna hai.


//   aur real life example ke bhi to ase hi hai like 
//   Notice in the kiya recrusive me hi choices ka khel khel kar leaf node as a array all sunset aa gye 
//  -dekho [1,2,3]
//  ke subset ban ke elmenet store hoge to ek array me hi to ye multuple array hai use karege:-
//  2D vector.
//  aur har subset array hoga to uske ye vector<int>subset;
//  hoga

//  bar bacho ek branch me kaise exution of code kaam karge aur ye liye recursion par trust kar kar chod do 

// ham call1:- temp=[] - hogi hai temp[1]
// ham call2 temp=[1]  hogyi i=1 yaha par temp=[1,2]
// ham call3:- temp=[1,2] i=2 - to temp=[1,2,3] hai
// ham call4:- temp=[1,2,3] i=3  
// if(i>=arr.size()){
// ans.push_back(temp);
// return ;
// }

// call3:- temp=[1,2,3] - to hamko [1,2] jo right brach pe hai isko bhi push_back karna kaise karne kre aur control call3 exution aayega?
//  TO now temp=[1,2,3] hai to [1,2] ko push karna hai
// to pop.back()
// isko bhi kanra hai again:-
// subset(nums,ans,res,i+1); to push hogya 

// observation:- Current call pehle Yes branch ko complete explore karti hai. Jab woh branch finish ho jaati hai, tab current call apni state undo (backtracking) karta hai aur bina parent ke paas jaaye apni No branch explore karta hai. Jab dono branches complete ho jaati hain, tab hi current call return karke parent ke paas jaata hai.
// Example:-
//        Call3 (temp=[1,2])

//         /            \
//       Yes            No
//    [1,2,3]           [1,2]

// call 2:- tem[1,2] se [1] par jaana same process par i=1 yah par 
// pop kar do 
//  subset(nums,ans,res,i+1); i=2 ho gyi ho push nhi ho ga to 
//  again .. smae chelega and trust on resuurtion 

//  isko memory me optimise karne ke liye 

// vector<int>ans -> vector<int>&ans
// kyui har ek hi memoty create hogi usme bhi change hoga elemnts ka .
// usme ans me chnage nhi aaya nhi, par kyu?
// dry run kar kar call 3  tak to simple ans=[1,2,3] hi hoga phir return kar ye aata hai call 3 me does matter call 3 tha 
// pop.back()-[1,2]
// then subset(nums,ans,res,i+1);
                          
// #include <iostream>
// #include <vector>
// using namespace std;
// void subset(vector<int> &nums,vector<int>ans,vector<vector<int>> &res, int i)
// {
//    if(i>=nums.size()){
//     res.push_back(ans);
//     return;
//    }
//    ans.push_back(nums[i]);
//    subset(nums,ans,res,i+1);
//    ans.pop_back();
//    subset(nums,ans,res,i+1);

// }
// int main(){
//    vector<int> arr={1,2,3};
//       vector<int>ans;
//        vector<vector<int>> res;
//        int i=0;
//        subset(arr,ans,res,i);
//        int row=res.size();
//        for(int i=0;i<row;i++){
//          for (int j = 0; j < res[i].size(); j++)
//          {
//             cout<<res[i][j];
//          }
//          cout<<endl;
//        }
//        return 0;
// }

