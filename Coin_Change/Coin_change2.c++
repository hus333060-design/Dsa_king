// // 1.Coin Change (Count Ways)
// Given=coins = {1,2}  and sum = 4
//  to ham find total combination that can made by conis combination sum == 4 
//  par star and bal bhi to kar sakte hai :- nahi kyuki yaha fixed sixed hote hai bante walo ka size , aur a+b=4 wali condition ban jaati , par yaha par hamko conis are infinity 1 ke 1 bhi sakta aur 1 aur 1... ase ase karkar ke .

// total Combinations:-[1,1,1,1] ,[1,1,2]  , [2,2]

// aur [1,1,2] == [1,2,1]  to yaha par order matter nhi kar rha to prmutaion use nhi karni, isliye bhi combination way se soch sakte ho .

// Now how to slove it?
// 1.Recursive tree banao
// dekho hamare pass kitne conis hia to 1,2 hai 
// ya to 1 ko le sakta hia ya to 2 ko == total choices 2 hogyi to real life decision hai no confusion.
//                                             []
//                                         /       \
//                                        1          2
// let's suppose we picked up 1 coin
// again we still got 1,2 conis 2 choices again bcz it is infinity 
//                       []
//                     /    \
//                   [1]    [2]
//                  /   \
//             [1,1]   [1,2]

//     again 2 choices of [1,2]
//                                  []
//                   ______                     ______________ 
//                  /                                         \     
//                 [1]                                        [2]
//              /      \                                   /       \ (X)
//           [1,1]      [1,2]                             [2,2]    [2,1]
//          /   \    (X)/      \(X)
//  [1,1,1]  [1,1,2]  [1,2,1]  [2,1,1]
//     |   
// ________________
// |               |
// [1,1,1,1]       [1,1,1,2]

//     to yah par problem dekh sakte ho??
//     [1,1,2]==[1,2,1]==[2,1,1] same hai mtlb arrgaement ho diff (prmuataion) aur question ombination bol hai. mtlb dullicate is not tolrateable.

//     to is ko cotrol kaise kare????
// - to mtlb jo duplicate branch ban rhi usko stop karna hai.

// smjho smjhna duplicate ban hi kaise rha hai?
// [1,2] phir ham 1 coin le rhe hai ti isme hamra deplicate ho rha hai agar last element choose kar diya to again lst rlement se shele walw choose nhi kar skate

// par code me kaise compute kar skate ho ki last element par to usse phele nhi jaana
// we know:-
// coins
// index 0 -> 1
// index 1 -> 2

// phele baat to throghtout the program we should have info ki index abhi yeh hai .
// coin(idx)  to idx:-Ek baar jis index se recursion start hui hai, usse pehle kabhi mat jao.

// 2.aur socho ki bash condition kaise banegi 
// ham hamko sum tak jaana to jaise hi to is liye ek total naam ka variable lete hai 
// coin(idx,total+coins[i])
// if(total==sum)--return 1 way 
// if(total>sum)-- return 0; way

// 3. ham element ko total ke liye for() loop 

// par loop me condition kya hone chahiye i<cois.size()
// aur starting 0 if i ??
// coins=[1,2]
   
//                [1]                                      
//              /      \                                 
//           [1,1]      [1,2]                      
//          /   \    (X)/      \(X)
//  [1,1,1]  [1,1,2]  [1,2,1]  [2,1,1]         
//  |   
// ________________
// |               |
// [1,1,1,1]       [1,1,1,2]   

// dekho yaha par idx ko kaise fix kar for loop me 
// [1] - aaya hoga to ind=0 hoga 
// phir again [1,1] chahiye to kya kare?
// agar coin(idx,total+2) to i-0 se zero [1,1] ye total hai - 2
// phir coin(idx,3) t i-0 se zer[1,1,1] total-3
// phir coin(idx,total+coins[i]) t i-0 se zer[1,1,1,1] total-4 stop and return 
// to phir se stack aaya  coin(idx,3)  par i=0 to i=1 index jayegi [1,1,2] 
// coin (idx,5) to ye return 0;
// again call stack coin(idx,3) to i=2 return and pop
// again call coin(idx,2) iska [1,1] to  i=1 par tha 
// phir coin(coin,3) and return 1; loop ktam

// phir call coin(idx,1)  to i=0 to i=1
// call (coin,2)  i=0 se start hone chahiye nhi kyu?? hamko last element ke baad 0 zero nhi lena to isliye idx se strt karni chahiye i pass karge 
// for(int i=idx;i<coins.size();i++){
// call(i,total)  ye syntax hai 
// }