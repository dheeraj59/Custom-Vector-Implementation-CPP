#ifndef VECTOR_H
#define VECTOR_H
template <typename T>
class Vector{
private:
    T *array;
    int i;
    int length;
    int capacity;
public:
    Vector(int n){
        this->capacity = n;
        array = new T[capacity];
        i = -1;
        length = 0;
    }

    Vector(const Vector& obj){ // Deep copy constructor --> to copy value of one vector into another without copying the same memory address
        capacity = obj.capacity;
        length = obj.length;
        i = obj.i;
        //array = new int(*obj.array); // It only copies the first element of the previous array. But we need to copy all the elements
        array = new T[capacity];
        for(int idx = 0; idx<length; idx++){
            array[idx] = obj.array[idx];
        }
    }

    T& operator[](int index){  // Here we used int& instead of int, so that if we update the value at any given index the value should be updated at its real memory address

        return array[index];
    }

    Vector& operator=(const Vector& obj){  // Handle Assingment operator
        if(this == &obj){
            return *this;
        }

        T* temp = new T[obj.capacity];

        for(int idx=0; idx<obj.length; idx++){
            temp[idx] = obj.array[idx];
        }

        delete[] array; // Delete old memory

        array = temp;  // Update new memory to the real array pointer

        capacity = obj.capacity;
        length = obj.length;
        i = obj.i;
        return *this;
    }

    void push_back(T val){
        if(i != capacity-1){
            array[++i] = val;
            length = i+1;
            return;
        }

        int newCapacity = capacity == 0 ? 1 : 2*capacity;
        capacity = newCapacity;
        T *temp = new T[newCapacity];

        for(int idx=0; idx<capacity; idx++){
            temp[idx] = array[idx];
        }

        delete[] array;
        array = temp;

        capacity*=2;
        array[++i] = val; 
        length = i+1;     
    }

    void pop_back(){
        if(length == 0){
            return;
        }             // pop_back() function only remove the element and decrease the size of the vector,
        i--;         // It doesn't need to release the allocated memory.
        length--;      
    }   
    
    int size(){
        return length;
    }
    int Capacity(){
        return capacity;
    }

    ~Vector(){
        delete[] array;
    }
};

#endif



