# 🧠 Linked List Lab

A journey through memory mazes and pointer jungles, where each node tells a story.  
Built in C++ with expressive comments, ASCII flair, and a passion for clarity.  
This repo documents my experiments, bugs, breakthroughs, and the beauty of linked logic.



#include <iostream>
#include <bits/stdc++.h>
using namespace std;

struct Node{
  int data;
  Node* next;
};

Node* createnode(int data) {
    Node* nn = new Node();
    nn->data = data;
    nn->next = NULL;
    return nn;
}

Node* insertatfront(int data,Node*& head){
  Node* d = createnode(data);
  d->next = head;
  head = d;
  return head;
}

Node* insertatend(int data,Node*& head){
  
  Node* e = createnode(data);
  
  if(head==nullptr){
    head = e;
    return head;
  }
  Node* te = head;
  while(te->next!=NULL){
    te=te->next;
  }
  te->next = e;
  return e;
}

Node* insertafter(int data,Node* b){
  Node* f = createnode(data);
  Node* temp = b;
  while(temp!= nullptr && temp!=b){
    temp = temp->next;
  }
  if(temp==nullptr)
  return nullptr;
  f->next = temp->next;
  temp->next = f;
  return f;
}

Node* insertbefore(Node* head,int data,Node* c){
  Node* i = createnode(data);
  if(head==c){
    i->next = head;
    return i;
  }
  Node* temp = head;
  while(temp!=nullptr && temp->next!=c){
    temp = temp->next;
  }
  if(temp==nullptr){
    return NULL;
  }
  temp->next = i;
  i->next = c;
  return head;
}

Node* insertatspecificindex(Node* head,int data,Node* c){
  Node* l = createnode(data);
  if(head==c){
    l->next = head;
    return l;
  }
  Node* temp = head;
  while(temp!=nullptr && temp->next!=c){
    temp = temp->next;
  }
  if(temp == nullptr){
    return head;
  }
  temp->next = l;
  l->next = c;
  return head;
}

Node* ascending(Node* head,int data){
  Node* j = createnode(data);
  if(head == nullptr || data<head->data){
    j->next = head;
    return j;
  }
  Node* temp = head;
  while(temp->next !=nullptr&&temp->next->data<data){
     temp = temp->next; 
  }
  j->next = temp->next;
  temp->next = j;
  return head;
}




int main() 
{
  Node* head = createnode(45);
  Node* a = createnode(34);
  Node* b = createnode(67);
  Node* c = createnode(77);
  Node* d = createnode(89);
  
   head->next = a;
   a->next = b;
   b -> next = c;
   c->next = d;
   d->next = nullptr;

   for(Node* temp = head;temp!=NULL;temp = temp->next){
    cout<<"nodesvalues: "<<temp->data<<"\n";
  }
  
  
  Node* k = insertatfront(5,head);
  Node* kk = insertatfront(99,head);
  
  cout << "\nAfter inserting at front:\n";
    for (Node* temp = head; temp != NULL; temp = temp->next) {
        cout << "nodesvalues: " << temp->data << "\n";
    }

    cout << "\nAT FRONT: " << k->data << "\n";
    
    cout << "fofi: " << kk->data << "\n";
    
    Node* f = insertatend(33,head);
    cout<<"\nAT END INSERTION:\n";
    for(Node* temp = head;temp!=nullptr;temp=temp->next){
      cout<< " inserted at end: "<< temp->data<< "\n";
    }
 
  
cout << "\natend: " << f->data<<"\n";




Node* g = insertafter(55,b);

cout<<"\nINSERTINGAFTERVALUE: \n";
for(Node* temp = head;temp!=nullptr;temp=temp->next){
  cout<<"insertaftervalue: "<<temp->data<<"\n";
}

Node* ff = insertbefore(head,44,c);

cout<<"\nINSERTBEFORE: \n";
for(Node* temp = head;temp!=nullptr;temp=temp->next){
cout<<"Insertbefore: "<<temp->data<<"\n";
}

Node* gg = insertatspecificindex(head,88,c);

cout<<"\nINSERTATSPECIFICINDEX: \n";
for(Node* temp = gg;temp!=nullptr;temp=temp->next){
  cout<<"insertatspecificindex: "<<temp->data<<"\n";
}

Node* fff = ascending(head,333);

cout<<"\nASCENDING: \n";
for(Node* temp = fff;temp!=nullptr;temp=temp->next){
   cout<<"AsCeNdIng: "<<temp->data<<"\n";
}

}
