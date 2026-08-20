// ==========================================================
//                    POINTERS (Part 1)
// ==========================================================


// ----------------------------------------------------------
// Step 1 : Variable ko Memory kyu chahiye?
// ----------------------------------------------------------

// Jab hum likhte hain

int a = 10;

// Compiler samajhta hai ki 'a' ek int variable hai.
// int ki size generally 4 bytes hoti hai.

// Isliye RAM me 4 bytes reserve kiye jate hain.


// ----------------------------------------------------------
// Step 2 : RAM Variable ko kaise store karti hai?
// ----------------------------------------------------------

// RAM Byte Addressable hoti hai.

// Matlab RAM ke har 1 Byte ka apna unique address hota hai.


// Example

// Address
// -------
// 500
// 501
// 502
// 503


// Agar variable 'a' ki starting address 500 mili,
// to uske 4 bytes kuch is tarah honge:

// Address      Value
// -------      -----
// 500
// 501            a = 10
// 502
// 503


// Important:
// Compiler ko sirf starting address yaad rehta hai.
// (Yaha starting address = 500)


// ----------------------------------------------------------
// Step 3 : Variable ko access kaise karte hain?
// ----------------------------------------------------------

// Jab hum likhte hain

cout << a;

// To compiler already janta hai ki
// variable 'a' kis memory location par rakha hua hai.

// Isliye value print ho jati hai.


// ----------------------------------------------------------
// Step 4 : Agar Address hi chahiye ho to?
// ----------------------------------------------------------

// Kabhi-kabhi hume value nahi,
// balki us variable ka address chahiye hota hai.

// Iske liye '&' operator use karte hain.

int a = 12;

cout << &a;

// Output (Example)
// 0x61ff08

// Yani '&a' ka matlab hai
// "a ka memory address do."


// ----------------------------------------------------------
// Step 5 : Pointer ki Need
// ----------------------------------------------------------

// Agar address ko kisi variable me store karna ho,
// to normal int variable kaam nahi karega.

// Iske liye Pointer use hota hai.

int* ptr = &a;

// ptr ke andar ab 'a' ka address store hai.


// Diagram

//
//        ptr
//         |
//         |
//         V
//      +-------+
//      |  a=12 |
//      +-------+


// ----------------------------------------------------------
// Step 6 : Pointer Print Karna
// ----------------------------------------------------------

cout << ptr;

// Output:
// 0x61ff08

// Matlab pointer apne andar stored address print karega.


// ----------------------------------------------------------
// Step 7 : Dereferencing
// ----------------------------------------------------------

// Agar us address par stored value chahiye,
// to '*' operator use karte hain.

cout << *ptr;

// Output:
// 12


// '*' ko Dereference Operator bolte hain.

// Matlab:
//
// "Jis address ko pointer hold kar raha hai,
// us address par jao aur value le aao."


// ----------------------------------------------------------
// Summary
// ----------------------------------------------------------

int a = 12;

int* ptr = &a;

cout << a;      // 12
cout << &a;     // Address of a
cout << ptr;    // Same Address
cout << *ptr;   // 12


par ptr ka bhi apna khud ka address hoga?
Example:-
int a = 12;
int* ptr = &a;

Address      Value
-------      -----------------
500          12          ← a
1000         500         ← ptr (iske andar a ka address store hai)

Diagram;-
          Address = 1000
          +---------+
ptr ----> |   500   |
          +---------+
               |
               |
               v
          Address = 500
          +---------+
a  -----> |   12    |
          +---------+

    to see pointer addreess use & variable 
    cout<<&ptr;