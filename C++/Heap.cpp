/*
     // Heap is nothing but a data structure which will keep track of the either greater element or lowest element. 
    // to get the top element in heap it takes o(1) time, to insert or to delete a element from the heap will take log(n) time.
    //heap implementation:
    take tree: conditions are:
    *trees last level's before level should be filled with all left and right nodes
    *left node should be filled before the right node of any parent node
    ->insert all elements into the vector
    ->if u want an parent node of any node : (index-1)/2
    ->if u want an left node of any node : (2*index)+1
    ->if u want an right node of any node: (2*index)+2
 #include <bits/stdc++.h>
using namespace std;
int main()
{
    priority_queue<int > pq; // the top element which is always the greatest of all
    priority_queue<int , vector<int>, greater<int>>pq; // the top element always the lowest of all, basically it is the reverse of above pq;
    set<int> s; 
    pq.push(1);
    pq.push(3);
    pq.push(2);
    pq.push(10);
    pq.push(8);
    pq.pop();
    cout<<pq.top()<<endl;
    return 0;
}

*/