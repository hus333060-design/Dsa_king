// Quick Sort :- It is pivot and parition algorithm.
// -- There we take pivot element and parition array until array is full sorted .
Ex:-7 2 1 6 8 5 3 4
pivot Element:- last wala (4)
2 1 3 |4| 8 5 7 6
Notice:-
1.Left me sab <4
2.Right me sab >4
3. 4 ko fixed postion mil it is chilling bro.

now same kaam 2 1 3 ke karna hai 
to quicksort again call hoga for left subarray
quicksort(arr,start,pi-1);  pi-1 kyu? phele kya tha pivot ka index=3 to uske left side me pi-1 tak hi hoga 
for right side quicksort(arr,pi+1,end); 
// Recursive Tree
                  7 2 1 6 8 5 3 4
                        |
                 pivot =4
                        |
          -----------------------------
         |                             |
      2 1 3                       8 5 7 6
        |                            |
    pivot=3                       pivot=6
        |                            |
      2 1                         5     8 7
       |                                 |
   pivot=1                           pivot=7



// par hasko paritionindes(pi) mil kaise rha to aur sort kaise ho rha hai??

int pi=parition(arr,start,end);

 Arr=[7 2 1 6 8 5 3 4]
 pivotElemnt=4 hai 
pi should be on index=3
and array should be 
[2,1,3,4,7,6,8,5]

par yeh hoga kaise??
To hamko chaiye pi ki correct pos and sort kind of acc to pivot 

int pivotEle=arr[end];(0)
int pi=low;(0)

for(int i=start;i<=end;i++)
{
    if(arr[i]<=pivotEle)
    {
        swap(arr[i],arr[pi]);
        pi++;
    }
}
return pi-1;
 
par mne loop kyu use kiya?
dekho pi ki correct chahiye aur pivot ke acc sort bhi karna hai 

if(7<4)-- no kyu ye to pivotEle se bada hai na 4 to iske behind to nhi hoga na ham small ko aggrange karge to greater bhi automatically arrnag ho jayege.

if(2>4)- haa to swap(2,7) par kyu kyuki hamko pivotElement se chota element to is age baad hoga to usko change karna pedega smallest se small to age karna hai aur pi++ isliye kyuki 4 ke now mil chuki hai smallest valiue left me to usko iske age hi hoga to isliye pi++
[2 7 1 6 8 5 3 4]

if(1<4)- samw work here -pi=2
[2 1 7 6 8 5 3 4]

if(6<4)- no 
if(8<4)- no 
if(5<4)- no 
if(3<4)- yes pi=3
[2 1 3 6 8 5 7 4]

if(4<=4)- yes to isko swap swap(4,6)
[2 1 3 4 8 5 7 6]
p=4

par p=4 hogya to return pi-1; isliye ase return kiya 

// dekko now understand trust your recurtion cod it will be work
1. ek slove kar case only left subarray receusive tree me se 
2. ek slove kar case only right subarray receusive tree me se 
they are enoght to verfify code will be work .

left:- pi=3
to left subarray =quick(arr,start,pi-1); [2 1 3]

isme int pivotElem=3;
int pi=start;

if(2<3)- yes swap(2,2) pi++(1)
[2,1,3]
if(1<3) yes swap(3,3) pi=2

if(3<=3) yes swap(3,3) pi=3

return pi-1; (2)  3 is already in sorted positom
[2 1 3 4 8 5 7 6]

// for right side
left wla pop ho chuka hoga
pi=3
quicksort(pi+1,end)
[8 5 7 6]

int pivotEle=6;
int pi=3;
if(8<=6)-no
if(5<=6) - swap(8,5) kyu 5 ko age lena hoga aur greater ko piche p=4
[5 8 7 6]
if(7<=6)-no 
if(6<=6) - yes 
[5,6,7,8]

now it is also on correct postion