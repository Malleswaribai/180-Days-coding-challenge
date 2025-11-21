/*
    stack:LIFO->last in first out
    ->we always access element from the top
    ->stack.push(x): to insert element at top
    ->stack.pop(): to delete element from top
    ->stack.top(): to get access of top elemnet
    ->stack.empty()
    ->stack<datatype>stackName;

*/

/*
    queues:FIFO->first in first out
    ->we always access element from front
    ->queue.push(x): to insert element from back
    ->queue.pop(): to delete from front
    ->queue.front(): to access element from front
    ->queue.empty()
    ->queue<dataType>queueName;

*/
/*
    stacks: stack is a data structure, which will point to one element in the stack , which is at the top .
    either to remove or to insert or to access. 
    follows principle last in last out
    time complexity is o(1) for every operation. 

    cout<<"stacks"<<endl;
    stack<int> s; 
    s.push(1); 
    s.push(2);
    cout<<s.top()<<endl;
    s.pop(); 
    cout<<s.size()<<endl;
    
    queue: queue is a data strucutre which will follow principle first in first out. 
    we can access the first element either remove or print, but we can always insert an element at the last;
    time complexity is o(1) for every operation; 
    
    cout<<"queues"<<endl;
    queue<int> q; 
    q.push(1) ;
    q.push(2) ;
    cout<<q.front()<<endl;
    q.pop();
    cout<<q.size()<<endl; 
    cout<<q.first();
    /*
        important problems
        1.balanced paranthesis(stack)
        2.evaluate expresion(stack)
        3.nearest smaller number(stack)
    */

*/