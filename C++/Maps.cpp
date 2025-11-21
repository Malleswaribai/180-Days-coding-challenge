/*
    *Maps: it is a data structure which will store the form of key value pair,so here key is mapping to the value
    *here data means key value pair we store randomly in the memory
    *ordered_map: it is a sorted map and it is sorted based on key and the it will have only unique values of keys
    * they internal implementation of map is 'red black trees' and red black tree is a self balanced tree
    *for inserting it takes time complexity: O(log(n));
    *for accesing element also takes time complexity: O(log(n));
    *for accessing 'n' elements takes time complexity: O(nlog(n));
    *m.find(key)// it will return the iterator and it will find the value of key 
    *m. find(key)// this also takes O(log(n));
    *m.erase()// O(log(n));

    *orderedMap:
    *every key inserts into the map based on comparision because it needs to be sorted right
      #include<bits/stdc++.h>
      using namespace std;
        int main(){
            map<int, string>m;
            m[1]="malli";//this iteration takes O(log(n) time complexity
            m[19]="jai";
            m.insert({9,"mudavath"});
            m[8];
            m[19]=" ramavath";// it will not be stored again, rather it will replaces the existing value of value in the key value pair
            for(auto it=m.begin(); it!=m.end(); it++){
                cout<<(it->first)<<" "<<(it->second);
                cout<<endl;
            }
            auto it=m.find(19);//O(log(n))
            if(it==m.end()){
                cout<<"no value";
                cout<<endl;
            }else{
                cout<<(it->first)<<" "<<(it->second);
                cout<<endl;
            }
            if(it!=m.end()){
                m.erase(it);
            }
            return 0;
        }
    
    *unorderedMap:
    *inbuilt implementation is hash table
    *for accessing : O(1) average time complexity
    *for inserting it takes time complexity: O(1);
    *for accesing element also takes time complexity: O(1);
    *for accessing 'n' elements takes time complexity: O(n);
    *m.find(key)// it will return the iterator and it will find the value of key 
    *m. find(key)// this also takes O(l);
    *m.erase()// O(1)
    *declaration:
      ->unordered_map<data type or container,data type or container>mapName;
      ->here we can take any data type or container except pairs , because for pair there is not inbuilt implementation of hash, because
        unordered_map inbuilt implementation is based on hash table
    
    *multimap: same rules and everything is same as map but only one thing is dublicate keys and their values also it stores


*/