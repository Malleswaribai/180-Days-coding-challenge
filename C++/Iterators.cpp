/*
    * iterator:
    ->it++: means it points to the next point
    ->it+1: it points to the next location so in case of maps or set it wont be work out as they
            store values randomly we cant locate them
        #include<bits/stdc++.h>
        using namespace std;
        int main(){
            // iterator: it will point to the element which is present in the contigeous block of elements
            vector<int>v={1,2,3,4,5};
            vector<int>:: iterator it=v.begin();// instead of all this line we can just write auto it=v.begin();
            for(it=v.begin(); it!=v.end(); it++){
                cout<<(*it)<<" ";
            }
            cout<<endl;
            // range based loops: 
            for(int value: v){// it will copy the elements
                cout<<value<<" ";
            }
            cout<<endl;
            for(int &value: v){// here passing by reference so the values can change also
                value++;
                cout<<value<<" ";
            }
            cout<<endl;
            // vector of pair
            vector<pair<int,int>>v_p={{1,2}, {3,4},{5,6}};
            vector<pair<int,int>>:: iterator it=v_p.begin();
            for(it==v_p.begin(); it!=v_p.end(); it++){
                cout<<(*it).first<<" "(*it).second;
                cout<<endl;
            }
            cout<<endl;
            //range based loop
            for(pair<int,int> &value: v_p){
                cout<<value.first<<" "value.second;
                cout<<endl;
            }
            cout<<endl;
            
            return 0;
        }
    *set(iterator or index) ; 
    // auto it = v.begin() , it = v.end(); v.erase(v.beging()+2);  it will erase the third element; 
    // it has sort function; 
    // sort(v.begin(),v.end()); the two paramenters are the starting range including , and the last range excluding. 
    // reverse(v.begin(),v.end()) ; reverse the array with in the given range.  
    //accumulate: for finding sum of elements in array we written it as accumulate(arr.begin(),arr.end(),0);
*/