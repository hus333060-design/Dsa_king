// Circular Linked list :- Circular Linked List ek aisi linked list hai jisme last node ka next NULL nahi hota, balki woh first node (head) ko point karta hai.

// like that  
// ┌─────────────────────┐
// ↓                     │
// [10] → [20] → [30] ───┘
//  |
//  head

// insertion  :- start,end,any
// Deletion  :-  start,end,any

// A. insertion
// #include <iostream>
// using namespace std;

// end
// class Node {
// public:
//     int data;
//     Node* next;

//     Node(int data) {
//         this->data = data;
//         this->next = nullptr;
//     }
// };

// class CircularLinkedList {
// public:
//     Node* head;
//     Node* tail;

//     CircularLinkedList() {
//         head = nullptr;
//         tail = nullptr;
//     }

//     void insertAtEnd(int data) {
//         Node* temp = new Node(data);

//         if (head == nullptr) {
//             head = temp;
//             tail = temp;
//             tail->next = head;
//         }
//         else {
//             tail->next = temp;
//             tail = temp;
//             tail->next = head;
//         }
//     }

//     void display() {
//         if (head == nullptr)
//             return;

//         Node* curr = head;

//         do {
//             cout << curr->data << " ";
//             curr = curr->next;
//         } while (curr != head);

//         cout << endl;
//     }
// };

// int main() {
//     CircularLinkedList list;

//     list.insertAtEnd(10);
//     list.insertAtEnd(20);
//     list.insertAtEnd(30);

//     list.display();

//     return 0;
// }


// start
// #include <iostream>
// using namespace std;

// class Node{
//   public:
//   int data;
//   Node *next;

//   Node(int data){
//     this->data=data;
//     next=nullptr;
//   }

// };

// class CircularList{
//   public:
//   Node *head;
//   Node *tail;
//       CircularList() {
//         head = nullptr;
//         tail = nullptr;
//     }
  
//   void insertStart(int value){
//       Node *temp=new Node(value);
//       if(!head){
//         head=temp;
//         tail=temp;
//         tail->next=head;
//       }
//       else{
//        temp->next = head;
//         head = temp;
//         tail->next = head;
//       }
//   }
//       void display() {
//         if (head == nullptr)
//             return;

//         Node* curr = head;

//         do {
//             cout << curr->data << " ";
//             curr = curr->next;
//         } while (curr != head);

//         cout << endl;
//     }
// };

// int main(){
//   CircularList list;
//   int arr[3]={10,20,30};
//   for (int i = 0; i < 3; i++)
//   {
//     list.insertStart(arr[i]);
//   }
//   list.display();
//   return 0;
// }

// insertion at ant point 
// #include <iostream>
// using namespace std;
// class Node{
//   public:
//   int data;
//   Node *next;

//   Node(int value){
//    data=value;
//    next=nullptr;
//   }
// };

// class CircularList{
//   public:
//   Node *tail;
//   Node *head;
//   CircularList(){
//     tail=nullptr;
//     head=nullptr;
//   }
//   void insertEnd(int value){
//     Node *temp=new Node(value);
//     if(!head){
//        tail=temp;
//        head=temp;
//        tail->next=head;
//     }
//     else{
//       tail->next=temp;
//       tail=temp;
//       tail->next=head;
//     }
//   }
//   void display()
//   {
//     if (!head)
//     {
//       return;
//     }
//     Node *curr=head;
//     do{
//       cout<<curr->data<<" ";
//       curr=curr->next;
//     }while(curr!=head);
    
// }
// void any(int k,int data)
// {
//   if (k == 1) {
//         temp->next = head;
//         head = temp;
//         tail->next = head;
//         return;
//     }
//   Node *curr=head;
//   Node *prev=nullptr;
//   k--;
//   while(k--){
//     prev=curr;
//     curr=curr->next;
//   }
//   Node *temp=new Node(data);
//    prev->next=temp;
//    temp->next=curr;
//    if (prev == tail) {
//         tail = temp;
//     }
// }
// };

// int main(){

//   CircularList list;
//   int arr[]={10,20,30};
//   for (int i = 0; i < 3; i++)
//   {
//     list.insertEnd(arr[i]);
//   }
  
//   // insert and any position
//   int k=5;
//   int data=25;
//   list.any(k,data);

//     list.display();

//   return 0;
  
// }
