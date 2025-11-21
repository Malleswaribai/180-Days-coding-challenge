/*
#include<bits/stdc++.h>
using namespace std;
class Node{
public:
    int data;
    Node *next; 
};
int main(){
    // Linked list 
    // it is a way of storing data and those data points are linked one to another to form a connected data point series. 
    // List of nodes each node contains data and the pointer to the next node. 
  -> class: it is a blueprint for the object, and it is not real life entity
  ->object: it a instance of class , and it is a real life entity
    
    Node *n1; // new Node() it is an contructor to the class. It will create an instance of that object and will return the address of that instance. 
    n1 = new Node(); 
    Node *n2 = new Node(), *n3=new Node(),*n4=new Node(), *n5=new Node();
    n1->data = 1, n2->data = 2, n3->data = 3, n4->data = 4, n5->data = 5;
    n1->next = n2 ; // 
    n2->next = n3;
    n3->next = n4; 
    n4->next = n5;
    n5->next = NULL;
    auto cur = n1; 
    while(cur) {
        cout<<cur->data<<endl;
        cur= cur->next;
    }
    return 0;
}

#include<bits/stdc++.h>
using namespace std;
class Node{
public:
    int data;
    Node *next; 
};
int main(){
    Node *n1; 
    n1 = new Node(); 
    Node *n2 = new Node(), *n3=new Node(),*n4=new Node(), *n5=new Node();
    (*n1).data=5; // the same statement can be writened as like this n1->data ;
    // cout<<;
    Node x = *n1;// it a pointer for the instance
    x.data = 10;
    Node *dummy = n1;
    dummy->data = 15;
    cout<<x.data<<" "<<n1->data<<" "<<dummy->data<<endl;
    
    return 0;
}


#include<bits/stdc++.h>
using namespace std;
class Node{
public:
    int data;
    Node *next; 
};
int main(){
    int n ; 
    cin>>n;
    vector<int> v(n);
    for(int i = 0; i<n;i++) cin>>v[i];
    
    // create an linked list using this vector .
    // Node *head = NULL;
    // for(int i = 0; i<n;i++) {
    //     Node *temp = new Node();
    //     temp->data = v[i]; 
        
    //     if(head == NULL) {
    //         head = temp; 
    //     } else {
    //         auto cur = head;
    //         while(cur->next) {
    //             cur = cur->next;
    //         }
    //         // loop will stop at last node; 
    //         cur->next = temp; 
    //     }
    // }
 => time complexity is O(n*n)
    
    Node *head = NULL, *last = NULL; // it will have stored first and last pointers at the same time.
    
    for(int i = 0 ;i<n;i++) {
        auto temp = new Node() ;
        temp->data = v[i];
        if(head == NULL) {
            head = temp;
            last = temp;
        } else {
            last->next = temp;
            last = temp;
        }
    }
    
    auto cur = head;
    cout<<"I am linked list"<<endl;
    while(cur) {
        cout<<cur->data<<endl;
        cur = cur->next;
    }
    
    return 0;
}

*/

/*
    #include <bits/stdc++.h>
using namespace std;
class ListNode{
public:
    int data; 
    ListNode* next; 
    
    ListNode(int x) {
        data = x; 
        next = NULL ;
    }
}; 

// int size(ListNode *head) {
//     auto cur = head; 
//     int s = 0; 
//     while(cur) {
//         s++;
//         cur = cur->next; 
//     }
//     return s; 
// }

class LinkedList{
public:
    ListNode *head; 
    ListNode *last; 
    LinkedList() {
        
    }
    void add(int x) {
        auto temp = new ListNode(x); 
        if(head) {
            last->next = temp;
            last = temp; 
        } else {
            head = temp;
            last = temp
        }
    }
    // void delete(int x) {
        
    // }
    void print() {
        auto cur = head; 
        while(cur) {
            cout<<cur->data<<" ";
            cur = cur->next;
        }
        cout<<endl;
    }
    
    int size() {
        auto cur = head;
        int s = 0; 
        while(cur) s++ ,cur=cur->next;
        
        return s; 
    }
};
int main()
{
    // ListNode *temp = new ListNode(5);
    // temp->data = 10;
    
    // cout<<(*temp).data<<endl; // this also can be writtened as temp->data. 
    // auto temp = new ListNode(1); 
    // auto temp2 = new ListNode(2); 
    // auto temp3 = new ListNode(3);
    // auto temp4 = new ListNode(4);
    // auto temp5 = new ListNode(5); 
    // auto temp6 = new ListNode(6); 
    
    // temp->next = temp2; 
    // temp2->next = temp3;
    // temp3->next = temp4
    // temp4->next = temp5;
    // temp5->next = temp6;
    // temp6->next = NULL;
    auto list1 = new LinkedList();
    list1->add(1); 
    list1->add(2), list1->add(3), list1->add(4); 
    
    list1->print();
    
    cout<<list1->size()<<endl;
    return 0;
}

    ->reverse linked list::
    #include<bits/stdc++.h>
using namespace std;
class ListNode{
public:
    int val;
    ListNode *next;
    ListNode(int x){
        val=x;
        next=NULL;
    }
};
ListNode* reverseList( ListNode *head){
    auto cur=head;
    ListNode *prev=NULL, *nextNode=NULL;
    while(cur){
        nextNode=cur->next;// store next node
        cur->next=prev;// reverse link
        prev=cur;// move prev forward
        cur=nextNode;// move cur forward
    }
    return prev;
}
int main(){
    ListNode *n1=new ListNode(1), *n2=new ListNode(2), *n3=new ListNode(3), *n4=new ListNode(4), *n5=new ListNode(5), *n6=new ListNode(6);
    n1->next=n2;
    n2->next=n3;
    n3->next=n4;
    n4->next=n5;
    n5->next=n6;
    n6->next=NULL;
    ListNode *Head=reverseList(n1);
    auto cur=Head;
    while(cur){
        cout<<cur->val<<" ";
        cur=cur->next;
    }
    return 0;
    
}
*/

/*
    important points ::
    ->insert an element at a particular position

#include<bits/stdc++.h>
using namespace std;
class ListNode{
public:
    int val;
    ListNode *next;
};
ListNode* insertElementInList(ListNode *head, int pos, int eleValue){
    if(pos<1){
        return head;
    }
    if(!head){
        ListNode *temp=new ListNode(eleValue);
        temp->next=NULL;
        return temp;
    }
    int n=0;
    auto cur=head;
    while(cur){
        n++;
        cur=cur->next;
    }
    if(pos==1){
        ListNode *temp=new ListNode(eleValue);
        auto cur=head;
        ListNode *nextNode=cur->next;
        temp->next=cur;
        cur->next=nextNode;
        return temp;
    }
    if(pos>n+1){
        cur=head;
        while(cur){
            cur=cur->next;
        }
        ListNode *temp=new ListNode(eleValue);
        cur->next=temp;
        temp->next=NULL;
        return head;
    }
    int posCount=0;
    cur=head;
    while(cur){
        posCount++;
        if(posCount==pos-1){
            break;
        }
        cur=cur->next;
    }
    ListNode *temp=new ListNode(eleValue);
    ListNode *curNext=cur->next;
    cur->next=temp;
    temp->next=curNext;
    return head;
    
}
int main(){
    ListNode *n1=new ListNode(), *n2=new ListNode(), *n3=new ListNode(), *n4=new ListNode(), *n5=new ListNode();
    n1->val=1;
    n2->val=2;
    n3->val=3;
    n4->val=4;
    n5->val=5;
    n1->next=n2;
    n2->next=n3;
    n3->next=n4;
    n4->next=n5;
    n5->next=NULL;
    int pos, eleValue;
    cin>>pos>>eleValue;
    cout<<endl;
    ListNode *newHead=insertElementInList(n1, pos, eleValue);
    auto cur=newHead;
    while(cur){
        cout<<cur->val<<" ";
        cur=cur->next;
    }
    cout<<endl;
    return 0;
}

    ->reversed linked list: reverse the given linked list

#include<bits/stdc++.h>
using namespace std;
class ListNode{
public:
    int val;
    ListNode *next;
};
ListNode* reverseLinkedList(ListNode *head){
    if(!head) return NULL;
    ListNode *prev=NULL, *nextNode=NULL;
    auto cur=head;
    while(cur){
        nextNode=cur->next;// to store the next ListNode
        cur->next=prev;// to reverse the link;
        prev=cur;// to move prev forward
        cur=nextNode;// to move cur forward;
    }
    return prev;
}
int main(){
    ListNode *n1=new ListNode(), *n2=new ListNode(), *n3=new ListNode(), *n4=new ListNode(), *n5=new ListNode();
    n1->val=1;
    n2->val=2;
    n3->val=3;
    n4->val=4;
    n5->val=5;
    n1->next=n2;
    n2->next=n3;
    n3->next=n4;
    n4->next=n5;
    n5->next=NULL;
    ListNode *reverseHead=reverseLinkedList(n1);
    auto  cur=reverseHead;
    while(cur){
        cout<<cur->val<<" ";
        cur=cur->next;
    }
    return 0;
}

    ->Remove an element from particular pos

#include<bits/stdc++.h>
using namespace std;
class ListNode{
public:
    int val;
    ListNode *next;
};
ListNode* removeParticularNodeFromList(ListNode *head, int pos){
    if(!head) return NULL;
    int n=0;
    auto cur=head;
    while(cur){
        n++;
        cur=cur->next;
    }
    if(pos==1){
        return head->next;
    }
    if(pos==n){
        int curPos=0;
        auto cur=head;
        while(cur){
            curPos++;
            if(curPos==pos-1){
                break;
            }
            cur=cur->next;
        }
        cur->next=NULL;
        return head;
    }
    cur=head;
    int curPos=0;
    while(cur){
        curPos++;
        if(curPos==pos-1){
            break;
        }
        cur=cur->next;
    }
    cur->next=cur->next->next;
    return head;
}
int main(){
    ListNode *n1=new ListNode(), *n2=new ListNode(), *n3=new ListNode(), *n4=new ListNode(), *n5=new ListNode();
    n1->val=1;
    n2->val=2;
    n3->val=3;
    n4->val=4;
    n5->val=5;
    n1->next=n2;
    n2->next=n3;
    n3->next=n4;
    n4->next=n5;
    n5->next=NULL;
    int pos;
    cin>>pos;
    ListNode *newHead=removeParticularNodeFromList(n1, pos);
    auto cur=newHead;
    while(cur){
        cout<<cur->val<<" ";
        cur=cur->next;
    }
    cout<<endl;
    return 0;
}
*/