// Merge sort:-It is a sorting technique used to sort a array. it sorts array in o(nlogn) time complexity. and it is divide and conquer algo first we will divied then conquer
// wroking with example
// Example:- [8, 3, 5, 4, 7, 6, 1, 2]
                // [8 3 5 4 7 6 1 2]
    //              /             \
    //       [8 3 5 4]          [7 6 1 2]
    //        /     \            /      \
    //     [8 3]    [5 4]      [7 6]     [1 2]
    //     /   \     /  \      /   \      /  \
    //   [8]   [3]  [5] [4]   [7]  [6]  [1]  [2]

    // Note:- We will divide until all subarray reached 1 size and in end each subarray is sorted itself.
   


    // Merge
// Before merge we need to understand this how merge two sorted array 
// Ex:- arr1=[2,3,4,5]   and arr2=[3,4,5,6]
//  create a arr we store the this element how much size is supposed to be this array. element of arr1+arr2 
//  int merge[8]={}
//             i           j
//  step 1:-  [2,3,4,5]   [3,4,5,6]

//  if(arr1[i]<=arr2[j])--yes to merge[0]={2} and i++
//  -------------------------------------
//                i         j
//   step 2:-  [2,3,4,5]   [3,4,5,6]

//  if(arr1[i]<=arr2[j])--yes to merge[1]={2,3} and i++
// ------------------------------------------
//                 i       j 
//  step 3:-  [2,3,4,5]   [3,4,5,6]

//  if(arr1[i]<arr2[j])--No 
//  check
//  else if(arr[i]>arr[j])-yes to merge[2]={2,3,3} and j++
//  ------------------------------------------------
//                 i         j 
//  step 4:-  [2,3,4,5]   [3,4,5,6]
//  if(arr1[i]<=arr2[j])--yes to merge[3]={2,3,3,4} and i++

// --------------------------------------------------------
//                   i       j 
//  step 5:-  [2,3,4,5]   [3,4,5,6]

//  if(arr1[i]<arr2[j])--No 
//  check
//  else if(arr1[i]>arr2[j])-yes to merge[4]={2,3,3,4,4} and j++

// ------------------------------------------------------
//                   i         j 
//  step 6:-  [2,3,4,5]   [3,4,5,6]

//  if(arr1[i]<=arr2[j])-- yes to merge[5]={2,3,3,4,4,5} and i++

//  loop end
//  to arr2 me bachi 5,6 with the help of while like while(i<n1) and while(i<n2)
//  merge[]={2,3,3,4,4,5,5,6}


  // par ham divide kaise kar rhe hai??
  // konsa wala part right side me hoga konse wla left side me.
  //              [8 3 5 4 7 6 1 2]  
  //                /             \
  //         [8 3 5 4]          [7 6 1 2]
  //          /     \            /      \
  //       [8 3]    [5 4]      [7 6]     [1 2]
  //       /   \     /  \      /   \      /  \
  //     [8]   [3]  [5] [4]   [7]  [6]  [1]  [2]

  // [8 3 5 4 7 6 1 2] for this:-  mid =(start+end)/=3 to left side me 0-mid aur right=mid to end.this samw work have to do with each subarray until reach to (s>=e)

  // it is non-decresing sort
  // code part 
//   #include <iostream>
//   #include <vector>
//   using namespace std;
//   void merge(int arr[],int start,int end,int mid)
//   {
//     vector<int>temp(end-start+1);
//     int l=start;
//     int r=mid+1;
//     int i=0;
//     while(r<=end && l<=mid ){
//       if(arr[l]<=arr[r]){
//         temp[i]=arr[l];
//         i++,l++;
//       }
//       else{
//         temp[i]=arr[r];
//         i++,r++;
//       }
//     }

//     while (l<=mid)
//     {
//       temp[i]=arr[l];
//       i++,l++;
//     }
//     while (r<=end)
//     {
//       temp[i]=arr[r];
//       i++,r++;

//     }

//     i=0;
//     for(int j=start;j<=end;j++)
//     {
//       arr[j]=temp[i];
//           i++;
//     }
    
//   }
//   void mergesort(int arr[],int start,int end)
//   {
//     if(start>=end){
//       return;
//     }
//     int mid=start+(end-start)/2;
//     mergesort(arr,start,mid);
//     mergesort(arr,mid+1,end);

//     merge(arr,start,end,mid);
//   }
// int main(){
//   int arr[]={8,33,5,4,6,1,2};
//   int start=0;
//   int end=6;
//   mergesort(arr,start,end);
//   for (int i = 0; i <= end; i++)
//   {
//     cout<<arr[i]<<" ";
//   }
  
//   return 0;
// }


// it is non-incresing sort
// #include <iostream>
// #include <vector>
// using namespace std;
// void merge(int arr[],int s,int e,int m)
// {
// vector<int>temp(e-s+1);
//  int l=s;
//  int r=m+1;
//  int i=0;
// while (l<=m && r<=e)
// {
//   if(arr[l]>=arr[r]){
//     temp[i]=arr[l];
//     l++,i++;
//   }
//   else{
//     temp[i]=arr[r];
//     r++,i++;
//   }
// }

//     while (l<=m)
//     {
//       temp[i]=arr[l];
//       i++,l++;
//     }
//     while (r<=e)
//     {
//       temp[i]=arr[r];
//       i++,r++;
//     }
//     i=0;
//     for(int j=s;j<=e;j++)
//     {
//       arr[j]=temp[i];
//           i++;
//     }
// }
// void mergeSort(int arr[],int start,int end){ 
//  if(start>=end){
//   return ;
//  }
//   int mid=start+(end-start)/2;
//   mergeSort(arr,start,mid);
//   mergeSort(arr,mid+1,end);

//   merge(arr,start,end,mid);
// }
// int main(){
//   int arr[]={8,33,5,4,6,1,2};
//   int start=0;
//   int end=6;
//   mergeSort(arr,start,end);
//   for (int i = 0; i <= end; i++)
//   {
//     cout<<arr[i]<<" ";
//   }
  

//   return 0;
// }


#include <iostream>
#include <vector>
using namespace std;
void conquer(vector<int>&nums,int s,int e,int mid)
{
  int i=s;
  int j=mid+1;
  vector<int>tem;
  while (i<=mid && j<=e)
  {
    if(nums[i]<=nums[j]){
      tem.push_back(nums[i]);
      i++;
    }
    else{
      tem.push_back(nums[j]);
      j++;
    }
  }
  while(i<=mid){
    tem.push_back(nums[i]);
      i++;
  }
  while (j<=e)
  {
    tem.push_back(nums[j]);
    j++;
  }

  // now put temp in original arrray
  int c=0;
  for (int i =s; i <= e; i++)
  {
    nums[i]=tem[c];
    c++;
  }
  
  
  
}
void division(vector<int>&nums,int s,int e){

  if(s>=e){
    return ;
  }
  int mid=s+(e-s)/2;
  division(nums,s,mid);
  division(nums,mid+1,e);

  conquer(nums,s,e,mid);
}
int main(){
vector<int>nums={4,1,3,10,9};
int s=0;
int e=nums.size()-1;
division(nums,s,e);
for (int i = 0; i < nums.size(); i++)
{
  cout<<nums[i]<<" ";
}

  return 0;
}

Call stack me smjhte hai? kya problem ho rhi hai
Call 1  (nums,0,4)  mid =  (0+4)/2=2   
Call 2 (nums,0,2)  mid=0+2/2=1
Call 3 (nums,0,1)  mid=0+1/2=0
Call 4 (nums,0,0) if(start>=end)  return ; ye finsihed call se pop hogya gya 

Call 3:- s=0, e=1  mid=0  to isse niche ka code run hoga 
Call 5:- (nums 1,1) return hogya pop hogya

call 3:- s=0 e=1 mid=0 to again rusn 

Call 6:- conquer(nums,0,1,0);
   i      j
s=[4]  e=[1]
int temp[];
while(i<=0 && j<=0)
{
  if(4<=1)  (X)
  else{
    temp=[1]
    j=1;
  }
}
j(1)<=0 to finishe
par 4 bachna hai 
while(i(0)<=0){
  temp=[1,4]
}
temp=[1,4] kon original array me kar do 
int c=0;
for(int i=0;i<=1;i++)-- it is a mistake so go and fix it



