#include<iostream>
using namespace std;

class cirQueue{

    public:
    int *q;
    int font;
    int rear;
    int length;
    int count;

    cirQueue(int size){
        q = new int[length];
        font = 0;
        rear = 0;
        count = 0;
        length = size;
    }

    void enqueue(int item){
        if(count == length){
            cout<<"full";
        }
        else{
            q[rear] = item;
            rear = (rear +1)% length;
            count++;
        }
    }

    void dequeue(){
        if(count == 0){
            cout<<"empty";
        }
        else{
            
            font = (font +1)% length;
            count--;
        }
    }

    void print(){
        if(count == 0){
            cout<<"empty";
        }
        else{
            int j = font;
            for (int i = 0; i < count; i++)
            {
                cout<<q[j]<<" "; 
                j = (j+1)% length;
            }
            
        }
    }
};