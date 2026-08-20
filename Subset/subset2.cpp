Subsets II
- is problem hamko subset ban kar dene all combination should unnique to each other.
Example:-
Input: nums = [1,2,2]
Output: [[],[1],[1,2],[1,2,2],[2],[2,2]]


//      har element choice ke acc:-
//                              []
//                             (1?)
//                      Y /           \  N
//                    [1]                []
//                   (2?)                (2?)
//                Y /    \ N          Y/      \ N
//             [1,2]      [1]         [2]       []
//         Y /   \ N   Y /    \ N    Y/  \N    Y/  \N
//   [1,2,2]   [1,2]  [1.2]   [1]  [2,2]   [2] [2]   []
                        |                       |
                  Not taking                Not taking

taking= [[],[1],[1,2],[1,2,2],[2],[2,2]]

smjhe ki duplicate crate kyu ho rhe isko kaise stop kiya jaa skta hai .
dekho :- [1] i=0 iska yes wla complete hogya phir No branch me duplicate bane strt ho rhe hai No branch me kaise jaa rhe hai jab hare pass temp[1,2] in call 2 me to pop.back() state=[1] i=2  to abe call 7:- temp=[1] 2 ye hi only  again le to duplicate ki problem ho sakti hai par code kaise ki ye duplicate isko lo  
par kaise kare??

num[2]== num[1] ke same hai to duplicate hai 
idx=i+1; 
if(i > idx && nums[i] == nums[i-1])
    continue;
   subset(nums,ans,res,idx); to agar duplicate idx +1 kar direct push_back() ho jaayega No decision 

   last time dry run karte hai:-
   yaha se start karte hai 
    temp[1,2] in call 2 me to pop.back() state=[1] i=2  to abe call 7:- temp=[1] i=2
   idx=i+1;
   if(2>3 && num[2]==num[1]){
      // no exution
   }
   subset(nums,ans,res,idx); psuh_back(tem) temp ho gya tha [1]
 


