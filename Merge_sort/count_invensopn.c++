// count inversion
// frist off we have to understnad this problem.
// Example arr[] = [2, 4, 1, 3, 5]
// we need to count inversion in this array
// What is the inversion count
// ye pairs(arr[i],arr[j]) hote hai , which follow this rules .
// 1. i < j
// 2. arr[i] > arr[j]

// isko hi count kar kar return karna hai . 

// Brute force
//  i  j
// [2, 4, 1, 3, 5]

// dekho yaha par i ka index always will be smaller then j and j will be go to end element of array.
// 1.to i=0 ke check kaise ho hoga:- arr[0]> arr[1]- no, arr[0]> arr[2]- yes count-1 , arr[0]>arr[3]-no and arr[0]>arr[4]-no
// finaaly count  1.
// 2.to i=1 ke check kaise ho hoga:- arr[1]> arr[2]- yes- count-2, arr[1]> arr[3]- yes count-3 , and arr[1]>arr[4]-no
// finaaly count  3.
// 3.to i=2 ke check kaise ho hoga:- arr[2]> arr[3]- no, arr[2]> arr[4]- no, 
// finaaly count  3.

// 4.to i=3 ke check kaise ho hoga:- arr[3]> arr[4]- no, 
// finaaly count  still 3.

// to return 3

// #include <iostream>
// #include <vector>
// using namespace std;
// int main(){
//   vector<int>arr={2, 4, 1, 3, 5};
//      int count=0;
//         for(int i=0;i<arr.size()-1;i++){
//             for(int j=i+1;j<arr.size();j++){
//                 if(arr[i]>arr[j]){
//                     count++;
//                 }
//             }
//         }
//         cout<<count;
//         return 0;
// }

// par time complexity ki problem hai kyuki it slove in = o(n^2)
// dekho ham yaha par ek ek pair compare kar rhe hai 

// Suppose merge sort ke baad hume do sorted subarrays mil gaye.
//          i                 j
// Left  = [6,7,8,9] Right = [1,2,4]

// (6>1)-- to ham kya bol sakte hia yaha par ki (6>1) hai Left array sorted hai. Agar 6 > 1 hai,to 7,8,9 bhi 1 se bade honge. toatal=4;


//  i           j
// [6,7,8,9] [1,2,4]
// (6>2)-- to ham kya bol sakte hia yaha par ki (6>2) hai Left array sorted hai. Agar 6 > 1 hai,to 7,8,9 bhi 2 se bade honge. toatal=4;


//  i             j
// [6,7,8,9] [1,2,4]
// (6>2)-- to ham kya bol sakte hia yaha par ki (6>4) hai hai Left array sorted hai. Agar 6 > 4 hai,to 7,8,9 bhi 4 se bade honge. toatal=4;
// end
// dekho yaha par only three comparisopn me 12 count mil gya hai aur hamko 


// Ek baar apne example par use karte hai.

// vector<int>arr={2, 4, 1, 3, 5};
// to isko kaise divide kar use mid=start+end/2=2;

// suppose we will get :-
//  i        j
// [1,2,4]  [3,5]

// (1>3);- nhi hai to no need count 
//    i      j
// [1,2,4]  [3,5]
// (2>3) :- nhi to no need count 

//      i    j
// [1,2,4]  [3,5]
// (4>3) :- yes to count -1 

// aur smalll subarry ko comparsion le 
//  i      j  
// [2,4]  [1]
// if(2>1) :- kya merko need hai i to left ke end tka nhi kyu sortd hai (4>1) hoga count=2

// phele ke count=2+1=3

// aur subarray ko check karte hai jo bache hai 
// [3] [5]- not count-3
// [1] [5]- not count-3
// to ans will be 3

// Ab hume aisa algorithm chahiye jo

// ✔ Array ko recursively divide kare.
// ✔ Har half ko sort kare.
// ✔ Merge ke time comparison kare.
// ✔ Aur usi comparison se inversion count bhi nikal de.

// Ye exactly Merge Sort karta hai.

// Isliye Count Inversion problem ko Merge Sort se optimize kiya jata hai.


// #include <iostream>
// #include <vector>
// using namespace std;

// int merge(vector<int>& arr, int start, int mid, int end)
// {
//     vector<int> temp;
//     int i = start;
//     int j = mid + 1;
//     int count = 0;

//     while (i <= mid && j <= end)
//     {
//         if (arr[i] <= arr[j])
//         {
//             temp.push_back(arr[i]);
//             i++;
//         }
//         else
//         {
//             // arr[i] > arr[j]
//             count += (mid - i + 1);

//             temp.push_back(arr[j]);
//             j++;
//         }
//     }

//     while (i <= mid)
//     {
//         temp.push_back(arr[i]);
//         i++;
//     }

//     while (j <= end)
//     {
//         temp.push_back(arr[j]);
//         j++;
//     }

//     for (int k = 0; k < temp.size(); k++)
//     {
//         arr[start + k] = temp[k];
//     }

//     return count;
// }

// int mergeSort(vector<int>& arr, int start, int end)
// {
//     if (start >= end)
//         return 0;

//     int mid = start + (end - start) / 2;

//     int leftCount = mergeSort(arr, start, mid);
//     int rightCount = mergeSort(arr, mid + 1, end);

//     int mergeCount = merge(arr, start, mid, end);

//     return leftCount + rightCount + mergeCount;
// }

// int inversionCount(vector<int>& arr)
// {
//     return mergeSort(arr, 0, arr.size() - 1);
// }

// int main()
// {
//     vector<int> arr = {2, 1, 3, 5};

//     cout << "Inversion Count = " << inversionCount(arr);

//     return 0;
// }