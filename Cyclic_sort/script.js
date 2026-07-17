// Cyclic sort
// ----- Theory+questions------------------

// Cyclic sort lagta kaha par?
// let supppose we have a array  aur iske element hoge vo [1--n] ke range me hoge.
// Arr=[3,2,1,4,6,5]; n=6   to arr[i] <=1  or arr[i]>=n
// now we can sort in O(n) time and space complexity.

// It is an in-place sorting algo.
// usually numbers are from 1 to n
// every element have a clear correct index

// every element have a clear correct index?????
// Arr=[3,2,1,4,6,5]  
// ind: 0,1,2,3,4,5
// sort:1,2,3,4,5,6

// we can clearlt see arr[0]=3 to hona chahiye tha arr[i]-1 par , aur ase kyu ho rha hai? cause arr in to n(range) and (-1 is liye cause 0 based  indexing.

// Let's bulid logic
//Arr= [3,1,2]
//indx= 0,1,2
//sort:-1,2,3

// 1. arr[0]=3  ye kaha jaana chahiye arr[0]-1=2 
// to arr =[3,1,3] , par it is problem arr[2] has been, that's why to keep it preserved use swaping   so... [2,1,3]
// to ham krege  int temp=arr[arr[i]-1](2) and arr[arr[i]-1]=arr[i]; and arr[i]=temp;
// after this = [2,1,3]
// to arr[0] is at correct index, no don't increase i value ,so
// [2,1,3]  int tem=arr[1](1); arr[1]=arr[i](2) ; arr[0]=temp;(1)
// so  [1,2,3] 

// now arr[0] is on correct index yes, i++ it will repreted i <arr.size()


// let arr=[6,1,2,4,5,3];
// let N=5;
// let i=0;
// while(i<N){
//     let correctInd=arr[i]-1;

//     // check it is on correct index or not?
//     if(arr[correctInd]==arr[i]){
//         i++;
//     }
//     else{
//         let temp=arr[i];
//         arr[i]=arr[correctInd];
//         arr[correctInd]=temp;
//     }
// }
// console.log(arr);


// Find the missing Number
// Arr=[4,3,2,1,7,7,5]  to missing number-6  given 1<= arr[i] <=n   so acc to we can apply cyclic sort.

// let arr=[3,3,1];
// let N=3;
// let i=0;
// while(i<N){
//     let correctInd=arr[i]-1;

//     // check it is on correct index or not?
//     if(arr[correctInd]==arr[i]){
//         i++;
//     }
//     else{
//         let temp=arr[i];
//         arr[i]=arr[correctInd];
//         arr[correctInd]=temp;
//     }
// }
// let ans;

// for (let i = 0; i <N; i++) {
//     if (arr[i]!=i+1) {
//          ans=i+1;
//         break;
//     }
    
// }

// console.log(ans);
// Time complexity :- O(N)
// Space Complexity:- (1)

// Duplicate

// let arr=[ 4,3,2,1,7,6,6];
// let N=7;
// let i=0;
// while(i<N){
//     let CoorInd=arr[i]-1;
//     if(arr[i]==arr[CoorInd]){
//         i++;
//     }
//     else{
//         let tem=arr[i];
//         arr[i]=arr[CoorInd];
//         arr[CoorInd]=tem;
//     }
// }
// console.log(arr);


// let ans;

// for (let i = 0; i < N; i++) {
//     if(arr[i]==arr[i+1]){
//         ans=arr[i];
//         break;
//     }
    
// }

// console.log(ans);




