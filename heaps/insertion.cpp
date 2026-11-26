#include <iostream>
using namespace std;

class Heap{
    public:
    int arr[100];
    int size = 0;
    
    void insert(int val){
        size=size+1;
        int index = size;
        arr[index] = val;
        while(index>1){
            int parent = index/2;
            if(arr[parent]<arr[index]){
                swap(arr[parent] , arr[index]);
                index = parent;
            }
            else{
                return;
            }
        }

    }
    void print(){
        for(int i =1;i<=size;i++){
            cout<<arr[i]<<" ";
        }
        cout<<endl;
    }

};

int main(){
    Heap h;
    h.insert(16);
    h.insert(9);
    h.insert(56);
    h.insert(23);
    h.print();
}