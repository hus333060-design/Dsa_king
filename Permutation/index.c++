// .Permutations:- it means arragments.
// -- in the question asked return all permuatation (arrgements).
// Ex:- [1,2,3]
// 1. 1,2,3
// 2. 1,3,2
// 3. 2,1,3      
// 4. 2,3,1
// 5. 3,1,2
// 6. 3,2,1

// -- isme recuration use kyu kare ge??
// -- whenever question all gernate this (patter,arrgement,combination) - 95% they we uses recurtion+baxktracking.

// notice ye arrgements ban kaise rhe hai 

//  _ , _ , _  To yaha par agar 0 index par tino element ke pass chioce hai to isliye 0 inx has 3 choices , agar 0 par element aa jya to phir bache ge har arrgements me se 2 elements to element ke 1 indx par aane ki choice 2 , and in the 2 idx has only 1 choice,

// That's Why:-
//  __ , __ , __ 
//  |    |    |
//  3  * 2 *  1= 6 

//  recursive tree ye samjhte choices:- 
//                                        []
//                  __________________/    \   \_________________                            
//                  |                      |                     |
//                 [1]                    [2]                    [3] 
//             /        \               /      \               /      \
//          [1,2]       [1,3]         [2,1]   [2,3]          [3,1]    [3,2]
//          /            \              /       \            /          \
//        [1,2,3]       [1,3,2]       [2,1,3]  [2,3,1]     [3,1,2]     [3,2,1]


// to dekh sakte hai ki recurtion call ho jaa rhe hai each level aur jaise hamra crate (temp) array ka size == original array ke size ko hamko 1 arrgement mil jaa rha hai,

// suppose:-arr = [1,2,3]
// First position bharni hai.
// i=0 par to [1,_,_] aur [_,2,_]  aur [_,_,3]
// to hamko ham har array me recurtin use karna hoga loop use karn hoga har temp array bane aur temp me arr[0] se le to ase kuch for(int i=0;i<n;i++)

// Call 1 :- permute(arr,[],ans,[F,F,F])

// for(i=0)  temp=[1] visited=[T,F,F]

// Call 2:-  permute(arr,[1],ans,[T,F,F])
//  for(i=0)  skip kyu kiya visit attay ke liye 
//  i=1 temp=[1,2] visited=[T,T,F]

//  Call 3:-  permute(arr,[1,2],ans,[T,T,F])
//   for(i=0,1)  skip kyu kiya visit attay ke liye 
//   i=2 temp=[1,2,3] visited=[T,T,T]

// Call 4:- permute(arr,[1,2,3],ans,[T,T,t])
//  ans={1,2,3} me and then return
// -----------------------------------------
// call 3:- par return  aur Call 3 ne hi push kiya tha i=2
// temp={1,2} and visited[2]=[T,T,F]
// for(3<3) no loop khatam aur pop bhi hojyega call 3  

// Call 2:- permute(arr,[1],ans,[T,F,F]) i-1 par chuthi thi 
// temp={1} and visited[1]=[T,F,F] 
//  loop i=2
//   temp={1,3} visited=[T,F,T]
  
//   Call 5:- permute(arr,[1,3],ans,[T,F,T])
//   for(i=0) i=0 skip, i=1
//    temp=[1,3,2] ans=[T,T,T]
 
//    Call 6:- permute(arr,[1,3,2],ans,[T,T,T])
// ans.push_back()  return
// ----------------------------------------------------
//   call 5:- return huya i=1 thi 
//   temp=[1,3]

// visited=[T,F,T]
// i=2  skip
//   -------------------------------------------
// call 2:- return huya i=2 last time par thi 
// temp=[1]
// visited=[T,F,F]
// i=3
// -----------------------------------
// call 1:- return huya i=0 last time  
// temp[]
// visited=[F,F,F]
// i=1 hogi
// temp=[2] and visited=[F,T,F] 




#include <iostream>
#include <vector>
using namespace std;
void permute(vector<int>&arr,vector<int>&temp,vector<vector<int>> &ans,vector<bool>& visited){
    if(temp.size()==arr.size()){
        ans.push_back(temp);
        return;
    }

    for(int i=0;i<arr.size();i++){
      if(visited[i]){
      continue;
    }
    temp.push_back(arr[i]);
    visited[i]=true;

    permute(arr,temp,ans,visited);
    
}
}
int main(){
vector<int>arr={1,2,3};
vector<int>temp;
vector<vector<int>> ans;
int size=arr.size();
vector<bool>visited(size,false);
permute(arr,temp,ans,visited);

for(int i=0;i<ans.size();i++){

for(int j=0;j<ans[i].size();j++){
   cout<<ans[i][j]<<" ";
}
   cout<<endl;

}

return 0;
}

// 2. 2 ways to sloving this by swaping
    //                         [1,2,3]
    //                    (start = 0, i = 0..2)
    //               _____________|______________
    //              /             |              \
    //         s(0,0)         s(0,1)         s(0,2)
    //            |               |               |
    //        [1,2,3]         [2,1,3]         [3,2,1]
    //        /      \         /      \        /      \
    //   s(1,1)   s(1,2)   s(1,1)   s(1,2)   s(1,1)    s(1,2)
    //      |         |       |         |       |         |
    //  [1,2,3]   [1,3,2]  [2,1,3]   [2,3,1]  [3,2,1]   [3,1,2]
    //     |          |       |          |      |         |
    //  s(2,2)    s(2,2)   s(2,2)    s(2,2)   s(2,2)     s(2,2)
    //     |          |       |          |      |         |
    // [1,2,3]   [1,3,2]  [2,1,3]   [2,3,1]   [3,2,1]    [3,1,2]

   
    // swap  apporach me:-
    // nums = [1,2,3]
    // iske all prmutaions:- [1,2,3]   [1,3,2]  [2,1,3]   [2,3,1]   [3,2,1]    [3,1,2]
    // Observartion:
//     123
//     132
//     In dono mein pehla element same = 1 hai.
//     213
//     231
//      In dono mein pehla element same = 2 hai.
//      312
//     321
// //   In dono mein pehla element same = 3 ha

// //1. ham 1 fix kar dete hai 
// to remaining element 2,3 bas inki arrgaemant karna hai 
// 23
// 32
// permuation- 123,132
// // 2. Ab 2 fix karo
// 2 _ _  bas 1, 3 arrangemnt karna hai 
// 13
// 31
// permutaion:- 213,231
// 3. Ab 3 fix karo
// 3 _ _
// to remaining element 1, 2 bas inki arrgaemant karna hai 
// 12
// 21
// permuation- 312,321

// -- teeni me same kaam hog rha hai fix position to yehin se recurtion ka idea aata hai.
// phir 1__ [2,3]
// me 
// [1,2] 2 ko fix kar diya remianign 3 

// [1,2,3] to bacha nothing to answer mila

// patterm hoga:-
// Permutation of [1,2,3]
// = 
// 1 ko fix karo
// → [2,3] ki permutations
// +
// 2 ko fix karo
// → [1,3] ki permutations
// +
// 3 ko fix karo
// → [1,2] ki permutations

// // dekho 
// [1,2,3]
//  ↑
// start = 0
// hume chahiye:-
// [2,1,3]
//  ↑
// 2 fixed

// to ase hoga if want to change same array nums:-swaping 
// index 0 ↔ index 1
// swap(nums[1], nums[0]);
// same fot this;-  [1,2,3]  ↔ [3,2,1] 
//                    ↑         ↑
//                  2 fixed     3 fixed 
// to again swapping swap(nums[2], nums[0]);

// dekha hoga index se swap kar kar prev state me backtracking se answer mil rha hai, par isko code me kaise kare, vo start kiya hoga 

// #include <iostream>
// #include <vector>
// using namespace std;
// void permute(vector<int>&arr,vector<vector<int>> &ans,int start){
//    if(start>=arr.size()){
//     ans.push_back(arr);
//     return;
//    }

//    for (int i = start; i < arr.size(); i++)  // strt se kyu start kiya?? islye kyuku jo phele value swap ki uska position to fix ho chuki hai to aur usko ka chuna by the way we don't need to iterate all now like before
//    {
//     swap(arr[i],arr[start]);
//     permute(arr,ans,start+1);
//     swap(arr[start],arr[i]);
//    }
   
// }
// int main(){
// vector<int>arr={1,2,3};
// vector<vector<int>> ans;
// int start=0;
// permute(arr,ans,start);

// for(int i=0;i<ans.size();i++){

// for(int j=0;j<ans[i].size();j++){
//    cout<<ans[i][j]<<" ";
// }
//    cout<<endl;

// }

// return 0;
// }
