 Doubly linked list
-- Each node have these 3 thing:-
┌────────┬──────┬────────┐
│  prev  │ data │  next  │
└────────┴──────┴────────

1.prev:- Address of previous node .
2.data:- value.
3.next:- Address of next node.

Example:-
NULL
  ↑
  |
┌──────┬──────┬──────┐      ┌──────┬──────┬──────┐      ┌──────┬──────┬──────┐
│ prev │ data │ next │      │ prev │ data │ next │      │ prev │ data │ next │
│ NULL │  10  │  ─────────→ │  ─── │  20  │  ─────────→ │  ─── │  30  │ NULL │
└──────┴──────┴──────┘      └──────┴──────┴──────┘      └──────┴──────┴──────┘
                              ↑                              ↑
                              │                              │
                              └──────────────←───────────────┘

in simlified view:-
NULL ← [ prev | 10 | next ] ⇄ [ prev | 20 | next ] ⇄ [ prev | 30 | next ] → NULL
          ↑                              ↑                              ↑
         head                                                        tail


strture in c++
struct Node {
    int data;
    Node* prev;
    Node* next;

    Node(int data) {
        this->data = data;
        prev = nullptr;
        next = nullptr;
    }
};

main advantage:- We can travel in bidirection (backward and forward)
main disadvantage:- which node more momory by prec node pointer, therefore to do insertion/deletion we need to update prev and next .

// Insertion & deletion code in .cpp file

Application of Doubly Linked list
1.Undo & Redo
2.Chrome and back to forware tabs.
3.Spoity paid version