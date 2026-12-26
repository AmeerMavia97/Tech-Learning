#include <iostream>
using namespace std;

// What is Encapsulation in C++?
// Means Create a class and make the data members private and access them through public member functions. This is called Encapsulation

// What is Class?
// Class is like a blueprint for creating objects. its defined using the keyword class. It can contain data members and member functions.

class Student{
    private:
        int id;
        string name;
        double gpa;
    public:

    // Constructor 
    // Basically Constructor is a special member function with the same name as the class. It is used to initialize the objects of its class. It is automatically invoked when the object is created.
    
//   1  Parameterized Constructor
    // Means There is a parameter in the constructor.
    // Student(int id, string name , double gpa){
    //     int id = id;
    //     string name = name;
    //     double gpa = gpa;
    // }
    
//   2  Non Parameterized Constructor
    // Means There is no parameter in the constructor.
    // Student(){
    //     id = 0;
    //     name = "";
    //     gpa = 0.0;
    // }

    // Constructor Overloading
    // Means having multiple constructors with different parameters in the same class.


    // This Pointer 
    // Why use this pointer in C++?

    // Problem is that if i give parameter in function so we need to add short or different name for parameter and data member due to conflict.

    // So aviod this problem we use this pointer. It is a pointer which points to the current object of the class. It is used to access the data members of the current object.

    // Student(int id, string name , double gpa){
    //         this->id = id;
    //         this->name = name;
    //         this->gpa = gpa;
    // }

    // How its works Bcz
    // This points memory of class
    // Its a automatically created pointer 
    // * deferencing operator


    // Copy Constructor
    // Used to initialize an object from another object of the same class.  its automatically invoked when an object is passed by value or returned by value. It is also used to create a copy of an object.

    Student( Student &orgObj){ // Its Pass by Reference
        this->id = orgObj.id;
        this->name = orgObj.name;
        this->gpa = orgObj.gpa;
    }
    //    Two Type of Copy Constructor
       // 1. Shallow Copy Constructor
            //  Means Copying the values of data members from one object to another object 
            // But its create problem in dynamic memory allocation 
            // if update on s1 so its also update on s2 bcz both are pointing to same memory location
       // 2. Deep Copy Constructor
            //  Means Copying the values of data members from one object to another object 
            // And its solve the problem of dynamic memory allocation
            // On Deep its updates on s1 so its not update on s2 bcz both are pointing to different memory location




    double getGpa(){
        return gpa;
    }


     
};


int main(){

   cout << Student s1(1, "John", 3.5);





    return 0;
}