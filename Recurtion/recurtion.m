Time Complexity and Space Complexity
Time/Space Complexity is total time/space taken by algo to run, in terms as a function of its input size.

// What will be time complexity of this loop
for(int i=0;i<n;i++)
{
    cout<<i;
}
dekho ye time baar chela?
1+3n== ingonte contant terms=O(N)

space O(1) kaise?
dekhi int ke is lava aur kiyo sapce le rha to int=1 hai to O(1)


Time complexity for this 
void print(int n){
    if(n==0){   - O(1)
        return;
    }
    cout<<n;    - O(1)
    print(n-1);
}

// let's suppose n=5 .
1.intially from main()  print(5) has been invoked. O(1)
phirt(5) ke andar - if takes - O(1) and cout<<n; also takes O(1). yaha par 1+1+1=O(3)

2. print(4) has been invoked. O(1)
phirt(4) ke andar - if takes - O(1) and cout<<n; also takes O(1). yaha par 1+1+1=O(3)

3. print(3) has been invoked. O(1)
phirt(3) ke andar - if takes - O(1) and cout<<n; also takes O(1) again. yaha par 1+1+1=O(3)

4. print(2) has been invoked. O(1)
phirt(2) ke andar - if takes - O(1) and cout<<n; also takes O(1) again.  yaha par 1+1+1=O(3)
  
5.print(1) has been invoked. O(1)
phirt(1) ke andar - if takes - O(1) and cout<<n; also takes O(1) again. yaha par 1+1+1=O(3)

6.print(0) has been invoked. O(1)
phirt(0) ke andar - onlt if() . yaha par 1+1=O(2)

to isliye iska recursive function:-
T(n)=3n+2 (it is only for this code it would be change if opertion changes)
n-5
17 operations will be happend -- O(n)

har call contant kaam kar rha hai:-
T(n) = T(n-1) + c

pop tiem:-
print(0) returns  -- har pop wull be take O(1)
↑
print(1) returns
↑
print(2) returns
↑
print(3) returns
↑
print(4) returns
↑
print(5) returns
O(1)+O(1)+O(1)+O(1)+O(1)+O(1)
= O(n)

// SPace Complexity
print(5)  -> O(1) iska mtlb stack me ek frame me hota hai return address + saved address Or int bhi memory le rha hai to  return adress ->8 Bytes and int_>4 to total bytes = 24 bytes
print(4)  -> O(1)
print(3)  -> O(1)
print(2)  -> O(1)
print(1)  -> O(1)
print(0)  -> O(1)

in the end 24(n+1)=O(N), 

Note:-One frame = O(1) so don not need to read like that return address/saved adress only O(N)

(n+1) × O(1)
= O(n)

par return address of frames why is taking 8 bytes??
-- it depends on computer architecture 
like my cpu is 64-bit CPU to 64 bits = 8 bytes in hexa 


// For array case

void print(int arr[],int i){
  if(i<0){
  return; 
  }
  cout<<arr[i];
  print(arr,i-1);
}

let's suppose n=5 .
1.intially from main()  print(arr,5) has been invoked. O(1)
phirt(arr,5) ke andar - if takes - O(1) and cout<<n; also takes O(1). yaha par 1+1+1=O(3)

2. print(arr,4) has been invoked. O(1)
phirt(arr,4) ke andar - if takes - O(1) and cout<<n; also takes O(1). yaha par 1+1+1=O(3)

3. print(arr,3) has been invoked. O(1)
phirt(arr,3) ke andar - if takes - O(1) and cout<<n; also takes O(1) again. yaha par 1+1+1=O(3)

4. print(arr,2) has been invoked. O(1)
phirt(arr,2) ke andar - if takes - O(1) and cout<<n; also takes O(1) again.  yaha par 1+1+1=O(3)
  
5.print(arr,1) has been invoked. O(1)
phirt(arr,1) ke andar - if takes - O(1) and cout<<n; also takes O(1) again. yaha par 1+1+1=O(3)

6.print(arr,0) has been invoked. O(1)
phirt(arr,0) ke andar -  if takes - O(1) and cout<<n; also takes O(1) again. yaha par 1+1+1=O(3)

7.print(arr,-1) has been invoked 0(1)
print(arr,-1)- only takes 0(1)- 1+1=O(2)

to we can say for this code  
T(n)=3(n)+4
=17 opertions
and 3(n)+2 == O(n)

and in each function will do soem work
T(n) = T(n-1) + O(1)    

Space Complexity ??
print(arr,5)-- one frame==O(1)-- but for deep understand we have to go inside frames--arr by refence it is kind a pointer (int* arr) so take 8 bytes and int (4 byyes) = 8 bytes*4bytes=24bytes
print(arr,4)
print(arr,3)
print(arr,2)
print(arr,1)
print(arr,0)
print(arr,-1)
Total frmes ≈ n+1

Space = (n+1) × O(1)
      = O(n)


// Understand Time and Space Complexity with vector<int>ans
n==4
int sum(vector<int>arr,int n){
    if(n<0){
        return 0;
    }
    return arr[n]+sum(arr,n-1);
}

Time Complexity:-
sum(arr,4)
sum(arr,3)
sum(arr,2)
sum(arr,1)
sum(arr,0)
sum(arr,-1)

Yhar par vector me poore element copy hoti hai har baar new vector banta hai aur use copy i
so creating copy- O(n)
Total calls = (n+1)=O(n)
== o(n) * o(n) == o(n^2)

space complexity:
har baar new vector banega to = o(n)
aur toatl frmes= 0(n+1)=O(n)
O(n) × O(n)
= O(n²)

note :- if we pass vecote by reference like this-int sum(vector<int>& arr, int n)
:- There won't be create and copy of element,so 0(1) time complexity as well space complexity
Time:- o(n)
Space:- o(n)


Time and space complexity in binary serach]
int BS(int arr[],int target,int start,int end)
{
    if(start>end){
        return -1;
    }
    int mid=start+(end-start)/2;
    if(arr[mid]==target){
        return mid;
    }
    else if(arr[mid]<target){
        start=mid+1;
    }
    else{
        end=mid-1;
    }
    return BS(arr,target,start,end);
}

dekho what is happning over there??
if(start>end) → O(1)
mid → O(1)
Comparision → O(1)
recursive call -> serach space half (n/2)

16->8->4->2->1
kab tak chelga jab tak element 1 nhi ho jayega.

Recurrance function
T(n)=T(n/2)+O(1)

iski time complexity 
 derviation:-
 n/2^0+n/2^1+n/2^2+n/2^3.......n/2^k

 aur n/2^k=1  hoga 
to hamko kya karna hai
n=2^k
jab kabhi bhi ase ho k value kya ki n equal aa jaye to use log 
logn=log 2^k

now by using logn poperty=  log₂n = log₂(2ᵏ)

logn=k log^2
k=logn/log^2

again use logn propety
k=log2^n  - it is time complexity here.

Space Complexity
Har recursive call ek stack frame me (arr(pointer),target,start,end,mid,return adress,saved) iska ham overall bol dete hai frame-O(1)
to size maximum ho skata hai 
n
↓
n/2
↓
n/4
↓
n/8
...
↓
1
 Maximum Stack Frames = log₂n
 toatl space=
 O(1) × O(log n)
= O(log n)


// Fibonacii number me Time and space complexity
int fib(int n){
    if(n <= 1){
        return n;
    }

    return fib(n-1) + fib(n-2);
}

let suppose n=5
                 fib(5)
               /        \
          fib(4)       fib(3)
         /     \       /     \
    fib(3) fib(2) fib(2) fib(1)
     / \     / \    / \
fib(2)fib(1)...

isme kuch ase realtion form hoga:-
Level 0 :      1

Level 1 :      2

Level 2 :      4

Level 3 :      8

Level 4 :     16

toatl nodes:- 1 + 2 + 4 + 8 + ...
// it is a geomertix series
iska total sum hota=2^n-1
let's verify it:-
n=3
sum=2^(3)-1=7
make tree you can count there wull be 7 nodes

to we ignore in dsa time complexity= O(2^N)

space Complexity:-
stack me har node nhi jaat mtlb?
fib(2) aa gaya to to again other kis branch me fib(2) aaye to stack fib(2) phele wale ko use karege.
to ham age vo wali branch le lo jisme saare node aa chuke hai space complexity mil sakti hai,to isliye maximim height branch le jo hoti n le equal to isliye space complexity=O(N)