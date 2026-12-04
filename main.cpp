#include <iostream>
using namespace std;

struct Vector {
        double* data ;
        int size;
        int capacity;

        Vector(int cap) : data(new double[cap]), size(0), capacity(cap) {}

        ~Vector(){ delete[] data;}

        int Size(){ return size;}
        int Capacity() { return capacity;}

        void PushBack(double value) {
            if (size == capacity) {
                Reserve(2*capacity);
            }
            data[size] = value;
            size++;
        }

        void Reserve(int newCapacity) {
            if (newCapacity <= capacity){
                return;
            }
            double* data3 = new double[newCapacity];
            for( int i = 0; i< size ; i++){
                data3[i] = data[i];
            }
            delete[] data;
            data = data3;
            capacity = newCapacity;
        }
        void Resize(int newSize) {
            if (newSize > capacity){
                Reserve(newSize);
            }
            if ( newSize > size ){
                for (int i = size ; i < newSize ; i++){
                    data[i] = 0;
                }
            }                

            size = newSize;
        }
        void PopBack(){if ( size == 0) return ; size -- ;}

        double& operator[](int index) {return data[index];}
        Vector(const Vector& other): size(other.size) , capacity(other.capacity) {
            data = new double[capacity];
            for ( int i = 0 ; i < size ; i++){
                data[i] = other.data[i];
            }
        }
        Vector& operator=(const Vector& other) {

            if ( &other == this){
                return *this;
            }

            double* data4 = new double[other.capacity];
            for ( int i = 0 ; i< other.size ; i++){
                data4[i] = other.data[i];
            }
            delete[] data;
            data = data4;
            size = other.size;
            capacity = other.capacity;
            return *this;
        }








    };
            
int main() {

    Vector v(2);
    
    v.PushBack(10);
    v.PushBack(20);
    v.PushBack(30);

    cout << v.Size() << endl;
    cout << v.Capacity() << endl;
    
    return 0;
}