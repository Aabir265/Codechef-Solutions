if(N > 0){
                int root = sqrt(N);
                cout << "Square Root: " << root;
            }
            else{
                throw string("Negative number not allowed");
            }
        }
    };
    int main(){
        int n;
        cin >> n;
        try{
            negative a(n);
            a.checker();
    }
    catch(string e){
        cout<< "Exception Caught:" << e; 
    }
    return 0;
    }

cout local
cout snippet
count snippet
count_if snippet