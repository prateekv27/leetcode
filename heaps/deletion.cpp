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
    void deletefromheap(){

    if(size == 0){
        cout << "nothing to delete";
        return;
    }

    arr[1] = arr[size];
    size--;

    int i = 1;

    while(i <= size){

        int lefty = 2*i;
        int righty = 2*i + 1;

        int largest = i;

        if(lefty <= size && arr[lefty] > arr[largest]){
            largest = lefty;
        }

        if(righty <= size && arr[righty] > arr[largest]){
            largest = righty;
        }

        if(largest == i){
            return;
        }

        swap(arr[i], arr[largest]);

        i = largest;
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
    h.deletefromheap(); 
    h.print();
    
}