
#include <iostream>
using namespace std;
class heapObject {
private :
    int x;
    int size;
    int* p = nullptr;
public :
    heapObject() 
    {
        this->x = 0;
        this->p = nullptr;
        this->size = 0; 
    }
    heapObject(heapObject& object) 
    {
        this->x = object.x;
        this->size = object.size;
        this->p = new int[this->size];
        for(int i = 0; i < size; i++) 
        {
            this->p[i] = object.p[i];
        }

    }
    heapObject(int x , int *another_ptr , int size)
    {
        this->x = x;
        this->size = size;
        // deep copy...
        this->p = new int[size];
        for (int i = 0; i < size; i++) 
        {
            this->p[i] = another_ptr[i];
        }
    }

    void print_info() 
    {
        cout << "X value is : " << this->x << endl; 
        cout << "Array values are : ";
        for (int i = 0; i < this->size; i++) {
            cout << p[i] << " ";
        }
        cout << endl; 
    }

    heapObject& operator=(heapObject& anotherObject)
    {
        if (this != &anotherObject)
        {
            this->x = anotherObject.x;
            this->size = anotherObject.size;
            delete[]this->p; // remove the old data firstly...
            this->p = new int[this->size];
            // deepcopy
            for (int i = 0; i < this->size; i++)
            {
                this->p[i] = anotherObject.p[i];
            }
        }
        return *this;

    }

    ~heapObject() 
    {
        delete[]p;
    }

};
int main()
{
    int size = 5; 
    int* ptr1_main = new int[size];
    for (int i = 0; i < size; i++) {
        ptr1_main[i] = i * 3; 
    }

    heapObject obj1(10, ptr1_main, size);
    delete[] ptr1_main;
    obj1.print_info(); // information of the object...
    heapObject obj2;
    obj2 = obj1;
    obj2.print_info();

    heapObject obj3;
    obj3 = obj2 = obj1;
    obj1.print_info();
    obj2.print_info();
    obj3.print_info();
    heapObject obj_x(obj1);
    cout << "///////////////////\\\\\\\\\\\\\\\\\\\\\\\\\\\\" << endl;
    obj_x.print_info();


    
}
