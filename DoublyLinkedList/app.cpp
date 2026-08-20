// Insertion :- start,end,any
#include <iostream>
using namespace std;
class Node{
  public:
  Node *prev;
  int data;
  Node *next;
  Node(int data){
    this->data=data;
    prev=nullptr;
    next=nullptr;
  }
};

// Any
// int main(){
//  Node *head=nullptr;
// Node *tail=head;
// int arr[]={1,2,3,4};
// for (int i = 0; i < 4; i++)
// {
//   if(!head){
//     Node *temp=new Node(arr[i]);
//     head=temp;
//     tail=head;
//   }
//   else{
//     Node *temp=new Node(arr[i]);
//     temp->prev=tail;
//     tail->next=temp;
//     tail=temp;
//   }
// }

// int k=3;
// int data=0;
// k=k-1;

// Node *curr=head;
// Node *previous=nullptr;
// while (k--)
// {
//   previous=curr;
//   curr=curr->next;
// }
// Node *newNode=new Node(data);
// previous->next=newNode;
// newNode->prev=previous;
// newNode->next=curr;
// curr->prev=curr;

// Node *travel=head;
// while (travel)
// {
//   cout<<travel->data<<" ";
//   travel=travel->next;
// }



//   return 0;
// }

// end
// int main()
// {
// Node *head=nullptr;
// Node *tail=head;
// int arr[]={1,2,3,4,5,12};
// for (int i = 0; i < 6; i++)
// {
//   if(!head){
//     Node *temp=new Node(arr[i]);
//     head=temp;
//     tail=head;
//   }
//   else{
//     Node *temp=new Node(arr[i]);
//     temp->prev=tail;
//     tail->next=temp;
//     tail=temp;
//   }
// }

// Node *travel=head;
// while (travel)
// {
//   cout<<travel->data<<" ";
//   travel=travel->next;
// }


//   return 0;
// }

// start
// int main(){
//   Node *head=nullptr;
//   int arr[]={1,2,3};
//   for (int i = 0; i < 3; i++)
//   {
//     if(!head){
//         Node *temp=new Node(arr[i]);
//         head=temp; 
//     }
//     else{
//      Node *temp=new Node(arr[i]);
//       temp->next=head;
//       head->prev=temp;
//      head=temp;
//     }
//   }
//   Node *temp=head;
//   while(temp){
//     cout<<temp->data<<" ";
//     temp=temp->next;
//   }
  

//     return 0;
// }


// Insertion with recurtion.
// Ending
// Node* insertion(int arr[],int i,int size,Node* previous)
// {
//   if(i==size){
//     return nullptr;
//   }
//   Node *temp=new Node(arr[i]);
//   temp->prev=previous;
//   temp->next=insertion(arr,i+1,size,temp);
//   return temp;
// }
// Node* insertion(int arr[],int i,int size,Node* head){
//   if(i==size){
//     return head;
//   }
//   Node *temp=new Node(arr[i]);
//   temp->next=head;
//    if(head != nullptr){
//         head->prev = temp;
//    }

//     head = temp;
//   return insertion(arr,i+1,size,temp);
  
// }
// int main(){
//   Node *head=nullptr;
//   int arr[]={1,2,3};
//   int size=3;
//   int i=0;
//   head=insertion(arr,i,size,head);

//   Node *travel=head;
//   while (travel)
//   {
//     cout<<travel->data<<" ";
//     travel=travel->next;
//   }
  

//   return 0;
// }

// --------------------------------------------------------------------------------------------------------------------------------------DElETION---------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------
#include <iostream>
using namespace std;
int main(){
  Node *head=nullptr;
Node *tail=head;
int arr[]={1,2,3,4};
for (int i = 0; i < 4; i++)
{
  if(!head){
    Node *temp=new Node(arr[i]);
    head=temp;
    tail=head;
  }
  else{
    Node *temp=new Node(arr[i]);
    temp->prev=tail;
    tail->next=temp;
    tail=temp;
  }
}

// starting
// if(!head){
//   return nullptr;
// }
// Node *temp=head;
// temp->next->prev=nullptr;
// head=temp->next;
// delete temp;

// end

// if(!head->next){
//   delete head;
//   head=nullptr;
// }

// if(!head){
// Node *temp=head;
// while(temp->next)
// {
//   temp=temp->next;
// }
// temp->prev->next=nullptr;
// delete temp;
// }

// any

int k=3;
k=k-1;
if(k==0){
  return head;
}
if(!head && !head->next){
  return head;
}
if(head){
Node *curr=head;
while (k--)
{
  curr=curr->next;
}
if(!curr->next)
{
  curr->prev->next=nullptr
  delete curr;
}else{
curr->prev->next=curr->next;
curr->next->prev=curr->prev;
delete curr;
}
}
  Node *travel=head;
  while (travel)
  {
    cout<<travel->data<<" ";
    travel=travel->next;
  }
  
  return 0;
}