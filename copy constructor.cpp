#include<iostream>
using namespace std;
#define ARRAY_OVERFLOW 1
#define INVALID_INDEX 2
class Array
{
    private:
        int capacity;
        int lastIndex;
        int *ptr;
    public:
        Array(int);
        Array(Array&);
        Array& operator=(Array&);
        bool isEmpty();
        bool isFull();
        void append(int);
        void insert(int,int);
        void edit(int,int);
        void del(int);
        int get(int);
        int count();
        int find(int);
        ~Array();
};
Array::Array(int cap){
    if(cap<=0)
        cap=10;
    capacity=cap;
    lastIndex=-1;
    ptr=new int[cap];
}
Array::Array(Array &arr){
    capacity=arr.capacity;
    lastIndex=arr.lastIndex;
    ptr=new int[capacity];
    for(int i=0;i<=lastIndex;i++)
        ptr[i]=arr.ptr[i];
}
Array& Array::operator=(Array &arr){
    delete []ptr;
    capacity=arr.capacity;
    lastIndex=arr.lastIndex;
    ptr=new int[capacity];
    for(int i=0;i<=lastIndex;i++)
        ptr[i]=arr.ptr[i];
    return *this;
}

bool Array::isEmpty(){
    return lastIndex==-1;
}
bool Array::isFull(){
    return capacity-1==lastIndex;
}
void Array::append(int data){
    if(isFull())
        throw ARRAY_OVERFLOW;
    ptr[lastIndex+1]=data;
    lastIndex++;
}
void Array::insert(int index,int data){
    if(index<0 || index>lastIndex+1)
        throw INVALID_INDEX;
    if(isFull())
        throw ARRAY_OVERFLOW;
    int i;
    for(i=lastIndex;i>=index;i--)
    {
        ptr[i+1]=ptr[i];
    }
    ptr[index]=data;
    lastIndex++;
}
void Array::edit(int index, int data){
    if(index<0 || index>lastIndex)
        throw INVALID_INDEX;
    ptr[index]=data;
}
void Array::del(int index){
    if(index<0 || index>lastIndex)
        throw INVALID_INDEX;
    int i;
    for(i=index;i<lastIndex ; i++)
    {
        ptr[i]=ptr[i+1];
    }
    lastIndex--;
}

int Array::get(int index){
    if( index<0 || index>lastIndex)
        throw INVALID_INDEX;
    return ptr[index];
}
int Array::count(){
    return lastIndex+1;
}
Array::~Array(){
    delete []ptr;
}
int Array::find(int data){
    for(int i=0;i<=lastIndex;i++)
        if(ptr[i]==data)
            return i;
    return -1;
}
int main()
{
    Array arr1(5);
    arr1.append(10);
    arr1.append(20);
    Array arr2(10);
    arr2=arr1;


}