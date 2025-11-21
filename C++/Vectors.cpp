/*
    *VECTORS: /**
      /*
    vectors := it is a enhanced version of arrays. 
    it's size is changable at runtime. 
    vector can store anything, data types, derived data types,
    vector<map<map<int,int>,int> >  we can store anything. 
    it has same properites as array except size .
    declaration : vector<data_type> v; 
    */
    // vector<int> v; 
    // insert an element at the back => v.push_back(x) time complexity o(1)
    // insert an element at the front => v.push_front(x) time complexity o(n)
    // insert an element at an index => v.insert(index, value) time complexity o(n);
    // remove the last element => v.pop_back(); time complexity o(1);
    // remove the front element => v.pop_front(); time complexity o(n);
    /*
    #include<bits/stdc++.h>
    using namespace std;
    // to print all the elements of vector
    void printVector(vector<int>&v){
        cout<<v.size()<<endl;
        for(int i=0; i<v.size(); i++){// v.size() => O(1) time complexity
            cout<<v[i]<<" ";
        }
    }
    int main(){
        //vector: it is a collection of elements of same data type  and contigeously stored in the memory
        //vector<data type>vectorName;
        // in vectors also we can store only 10^5 elements when we declare locally, but globally 10^7
        vector<int>v;
        int n;
        cin>>n;
        // to take values in the vector
        for(int i=0; i<n; i++){
            int x;
            cin>>x;
            v.push_back(x);// O(1) time complexity
        }
        v.pop_back();// O(1) time complexity
        printVector(v);
        cout<<endl;
        vector<int>v2=v;// here v2 is the copy of the v , => O(n) time complexity
        v2[2]=8;// so in v2 only changes v wont change
        printVector(v2);
        cout<<endl;
        vector<int>&v3=v;// it wont take O(n) time complexity because it is passing by reference;
        v3[2]=11;// so in v3 and v both should change because it is passing by reference
        printVector(v3);
        return 0;
    }

    *VECTOR OF PAIR
     #include<bits/stdc++.h>
        using namespace std;
        void printVector(vector<pair<int,int>>&v){
            cout<<v.size()<<endl;
            for(int i=0; i<v.size(); i++){
                cout<<v[i].first<<" "<<v[i].second;
                cout<<endl;
            }
        }
        int main(){
            // vector of pair
            vector<pair<int,int>>v;
            int n;
            cin>>n;
            for(int i=0; i<n; i++){
                int x, y;
                cin>>x>>y;
                v.push_back({x,y});
            }
            printVector(v);
            return 0;
        }


        *VECTOR OF ARRAY:
         #include<bits/stdc++.h>
        using namespace std;
        void printVector(vector<int>v){
            for(int i=0; i<v.size(); i++){
                    cout<<v[i]<<" ";
                }
                cout<<endl;
            }
            int main(){
                // vector of array: it will actually stores the vector of vectors only but like it is like a 2D array 
                // which will have the row size is fixed but colums size means the array size is dynamic 
                int N;
                cin>>N;
                vector<int>v[N];// here N is fixed
                for(int i=0; i<N; i++){
                    int n; 
                    cin>>n;
                    for(int j=0; j<n; j++){
                        int x;
                        cin>>x;
                        v[i].push_back(x);
                    }
                }
                for(int i=0; i<N; i++){
                    printVector(v[i]);
                }
                return 0;
        }

        *VECTOR OF VECTOR:
         #include<bits/stdc++.h>
            using namespace std;
            void printVector(vector<int>v){
                for(int i=0; i<v.size(); i++){
                    cout<<v[i]<<" ";
                }
                cout<<endl;
            }
            int main(){
                // vector of vector: here it also like a 2D array and here row size and column size are dynamic
                vector<vector<int>>v;
                int N;
                cin>>N;
                for(int i=0; i<N; i++){
                    int n;
                    cin>>n;
                    vector<int>temp;
                    for(int j=0; j<n; j++){
                        int x;
                        cin>>x;
                        temp.push_back(x);
                    }
                    v.push_back(temp);
                }
                cout<<v[0][3]<<endl;
                for(int i=0; i<v.size(); i++){
                    printVector(v[i]);
                }
                return 0;
            }


 */