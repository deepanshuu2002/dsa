#include<bits/stdc++.h>
using namespace std;			
typedef long long ll ;

//object member values should be changed by object member funns

//[struct vs class]---------------------------------------

// only differ is 
// the members of structures are by default public,
// the members of class are by default private  
// but we can manually set access specifiers (public, private, protected) in both struct and class


// [member function of class]--------------------------------------

// --member function can directly access any member of class


// syntax
// if we want to define the member funn ouside the class 
// --first, we once have to declare the function inside the class,
// --define the function(outside the class) with class_name and scope resoln operator between return type and function name 



// normal declaration

// class Car{
//     private:
//         int price;
//         int topspeed;

//     public:

//         void carDetails(int price, int topspeed){
//             this->price = price;
//             this->topspeed = topspeed;
//         }
//         void displayDetails() {
//                 cout << "Price: " << price << endl;
//                 cout << "Top Speed: " << topspeed << " km/h" << endl;
//         }
// };

// int main(){
//     Car c1;
//     c1.carDetails(5000000,250);
//     c1.displayDetails();

// }



// [with member function outside the class]

// class Car{
//     private:
//         int price;
//         int topspeed;

//     public:
//         void carDetails(int,int);//inside class declaration
//         void displayDetails() {
//                 cout << "Price: " << price << endl;
//                 cout << "Top Speed: " << topspeed << " km/h" << endl;
//         }
// };
// //define outside the class, (Car ::) is membership label
// void Car :: carDetails(int price, int topspeed){
//             this->price = price;
//             this->topspeed = topspeed;
//         }

// int main(){
//     Car c1;
//     c1.carDetails(5000000,250);//can access all the properties of other class members
//     c1.displayDetails();

// }


// [add two complex no.]---------------------------------------

// class Complex {
//     private:
//         int a;
//         int b;
    
//     public:

//         void setData(int x, int y){
//             a = x;
//             b = y;
//         }
//         void showData(){
//             cout<<a<<" "<<b;
//         }

//         Complex add(Complex num){
            
//             // here num is c2, so we can access c2 members a and using num.a and num.b
//             // only a and b are the members of c1 because function is calling by c1 (c1.add())
//             Complex temp;
//             temp.a = a + num.a; 
//             temp.b = b + num.b;

//             return temp; // c3 datatype is Complex so return type is Complex
//         }
// };

// int main(){
//     Complex c1;
//     c1.setData(5,12);
//     Complex c2;
//     c2.setData(6,18);

//     Complex c3;
//     c3 = c1.add(c2);

//     c3.showData();
// }



// [static members in c++]---------------------------------------

//     -Static local variables
//     -Static member variables
//     -Static member functions

// Static local variables

// void fun(){
//     static int x; 
//     // x will get the memory when the program starts and have the memory throughout the program, default value is zero,
//     // get the memory when program (not fun) starts,
//     // does not depend on whether the fun is called or not or how many times the fun is called, it will take the memory only once at the start of the program
//     int y;
//     // y will get memory when fun is called and destroyed when the fun ends,
//     // default value is garbage,
//     // get the memory in every fun call and deleted after fun ends
// }


// Static member variables

// static member variable does not belong to any object but to the whole class
//there will be only one copy of static member variable for the whole class
// any obj can use the same copy of class variable

// class Account {
//     private:
//         int balance;
                //balance is Instance member variable, belongs to instance(object)

//         static float roi;
                //roi is a static member variable or class variable declared inside the class and must be defined outside the body, to fully declare it we have to write the definition of it outside the class also, since memory of this variable is not depend on obj, called as class variable 

//     public:
//         void setBalance(int b){
//             balance = b;
//         }
// };

// float Account:: roi = 2.5;//definition, syntax -> datatype membership_label name;
// //can be initialised with some value otherwise by default value is zero, (Account::) is membership label,

// int main(){
//     Account a1;
// }

// here a1 is a object which has a single variable (int balance), roi variable is not a part of  object a1, it means if i dont create an object of that class, roi tabh bhi exist krega,


// so how to get it in main funn without creating an object?

// when roi is public, then we can use 
// Account::roi = 4.5; // can only use this syntax for static 

// when roi is private, then we can make a funn inside class inside public,

// void setRoi(float r){
//     roi = r;
// }
// then we can use object a1,
// a1.setRoi(4.5);// we called a instance member to set roi value, to call it we need an object

// But we are talking about how to set it without using object, then 
// write static keyword before void setRoi
// inside class public
// static void setRoi(float r){ //static member function or class member function, can be invoked with or without obj
//     roi = r;
// }

// inside main we can call it using 
// Account::setRoi(4.5);

// *** static member functions can only access static members
// *** all these three have memory throughout the program



// [constructor]-------------------------------------------

// member funn of class, same name as class,no return type, instance funn can never be static (obj call krne pe bnta h isliye)

// when object is called, by default there will be two contructors, first is default constructor and second is copy constructor

//default and copy constructor  -> if we havenot declared a constructor then compiler will create both copy and default contructor, if we create an other constructor(other than copy constructor) manullay then compiler will not create default constructor but still compiler will create a copy constructor, if we want default constructor, we have to create it

// but if we created a copy constructor only, then obv compiler will not create default constructor  but with that compiler will not create default copy constructor also


//parameterized constructor -> constructor with parameters

//constructor overloading -> like funn overloading,it is a feature that allows you to have multiple functions/constructors with the same name but different parameter lists(in number of different in types)  if we have multiple constructors with different no. of parameters in it, then it is called constructor overloading,the compiler decides which constructor to invoke based on the number and types of arguments passed when the object is created. 

// class Rectangle {
// private:
//     int width, height;

// public:
//     // Default constructor
//     Rectangle() {
//         width = 0;
//         height = 0;
//     }

//     // Constructor with one parameter
//     Rectangle(int w) {
//         width = w;
//         height = w;
//     }

//     // Constructor with two parameters
//     Rectangle(int w, int h) {
//         width = w;
//         height = h;
//     }
//     Rectangle(string w, int h) { // also valid, differ in parameter
        
//         height = h;
//     }
// };

// int main() {
//     // Creating objects using different constructors
//     Rectangle rect1;             // Calls the default constructor
//     Rectangle rect2(10);   or   Rectangle rect2 = 10;  //valid for single parameter 
//     Rectangle rect3(10, 20); or Rectangle rect3 = Rectangle(10,20);  

// }

// ***copy constructor***

// in copy constructor we have to pass it by reference, otherwise recursion will occur by recalling itself since inside parameter (complex c) a new constructor will be called and again for that new construtor and going on........ 
// the new constructor doesnot call the default constructor, it will call the copy constructor itself because we are passing it the c1 constructor,
// so to avoid these use reference operator & 

// class Complex {
    
//     private:
//         int a, b;
        
//     public:
//         Complex(int x, int y)       // Parameterized Constructor
//         { a = x; b = y; }

//         Complex(int k)              // Parameterized Constructor
//         { a = k; }

//         Complex()                   // Default Constructor
//         { }

//         Complex(const Complex &c)         // Copy Constructor
//         { 
//             a = c.a;
//             b = c.b;
//         }
 

// };

// int main() {
//     Complex c1(3, 4), c2, c3(5);
//     Complex c4(c1);
// }



// [descructor]---------------------------------------

// In C++, a destructor is a special member function of a class that is executed when an object of that class goes out of scope or is explicitly deleted. Destructors are used to release resources that the object may have acquired during its lifetime, such as memory, file handles, or network connections.

// Key Points About Destructors:
// --Name: The name of a destructor is the same as the class, prefixed with a tilde ~.
// --No Parameters: Destructors cannot have parameters, so they cannot be overloaded.
// --No Return Type: Destructors do not have a return type, not even void.
// --Automatic Call: The destructor is called automatically when an object is destroyed (e.g., when it goes out of scope or when delete is called on a pointer to the object).
// --One Per Class: Each class has only one destructor.

// class Demo {

//     private:
//         int* ptr; // Pointer to dynamically allocated memory

//     public:
//         // Constructor
//         Demo() {
//             cout << "Constructor called" << endl;
//             ptr = new int[10]; // Dynamically allocating an array
//         }

//         // Destructor
//         ~Demo() {
//             cout << "Destructor called" << endl;
//             // Free the resource
//             delete[] ptr;
//         }

// };

// int main() {
//     Demo d; // Constructor is called here

//     // Do something with the object d
//     // ...

//     // When the object d goes out of scope, the destructor is called automatically
// }




// [operator overloading]---------------------------------------

// class Complex {
//     private:
//         int a;
//         int b;
    
//     public:

//         void setData(int x, int y){
//             a = x;
//             b = y;
//         }
//         void showData(){
//             cout<<a<<" "<<b;
//         }

//         Complex operator+(Complex num){     // use operator keyword before symbol 
            
//             Complex temp;
//             temp.a = a + num.a; 
//             temp.b = b + num.b;

//             return temp; 
//         }
// };

// int main(){
//     Complex c1;
//     Complex c2;
//     Complex c3;

//     c1.setData(5,12);
//     c2.setData(6,18);

//     c3 = c1 + c2; // this and below both can be used
//     c3 = c1.operator +(c2);

//     c3.showData();

// }

//can only use those operators which are in c
//cannot use ?: ternary , sizeof operator , . operator, ->, (, operator) , :: 



// class Integer {
//     int x;
    
// public:
//     // Pre-increment operator overloading
//     Integer operator++() {  
//         Integer i;
//         i.x = ++x;
//         return i;
//     }

//     // Post-increment operator overloading
//     Integer operator++(int) {
//         Integer i;
//         i.x = x++;
//         return i;
//     }

//     void setData(int value) {
//         x = value;
//     }

//     void showData() {
//         cout << "x = " << x << endl;
//     }
// };

// int main() {
//     Integer i1, i2;

//     i1.setData(3);
//     i1.showData();

//     i2 = i1++; //post
//     i2 = ++i1;//pre
//     i1.showData();
//     i2.showData();

// }

//for pre increment we have to keep the func with empty paranthesis
//for post increment we have to pass the func with int paranthesis

// if we do reverse then functionality will also get reversed i.e if we do i++ then it will be considered as pre-inc and and will return pre increment (++i)




// [friend function]-------------------------------------------------------------


// Not a member function of the class to which it is a friend
// Declared in the class with the friend keyword
// Defined outside the class to which it is a friend
// Friend function can access any member of the class to which it is a friend.
// Friend function cannot access members of the class directly.It needs an instance (object) of the class to access them.

// Since a friend function is not a member of the class, it does not have a this pointer (unlike member functions). It operates on objects passed to it as arguments.
// It has no caller object.
// since it is not a member of the class, so it should not have the membership label (ClassName::) when defined.


// class Complex {
//     private:
//         int a, b;

//     public:
//         void setData(int x, int y) {
//             a = x;
//             b = y;
//         }

//         void showData() {
//             cout << "\na = " << a << " b = " << b;
//         }

//         friend void fun(Complex); // Friend function declaration
// };

// // Friend function definition
// void fun(Complex c) {
//     cout << "Sum is " << c.a + c.b;  // to access variable of class inside friend funn we have to pass the class as parameter
// }

// int main() {
//     Complex c1, c2, c3;
//     c1.setData(3, 4);
//     fun(c1); // to access variable of class inside friend funn we have to pass the object
//     return 0;
// }



// A friend function can be a friend of multiple classes, meaning it can access the private members of different classes.
// when we need to get data from diff classes together then friend fun can only do this, member fun cant because a member function cant have access to other class data

// class B;// initial declaration so that in class a friend fun error na de
// class A {
//     private:
//         int a;
//     public:
//         friend void fun(A,B);

//         void setData(int a){
//             this->a = a;
//         }
// };
// class B {
//     private:
//         int b;
//     public:
//         friend void fun(A,B);

//         void setData(int b){
//             this->b = b;
//         }
// };

// void fun(A o1, B o2){
//     cout<<o1.a+o2.b;
// }

// int main(){
//     A obj1;
//     B obj2;
//     obj1.setData(5);
//     obj2.setData(10);
//     fun(obj1,obj2);
//     //op is 5+10=>15
    
// }


//overloading of operators as a friend function**********

// class Complex {
//     private:
//         int a;
//         int b;
    
//     public:

//         void setData(int x, int y){
//             a = x;
//             b = y;
//         }
//         void showData(){
//             cout<<a<<" "<<b;
//         }

//         friend Complex operator+(Complex,Complex);

        
// };
// //change is we are making it outside in case of friend function
// Complex operator+(Complex x, Complex y){     // passing two arguments(means one more than class member function)
            
//             Complex temp;
//             temp.a = x.a + y.a; 
//             temp.b = x.b + y.b;

//             return temp; 
//         }

// int main(){
//     Complex c1;
//     Complex c2;
//     Complex c3;

//     c1.setData(1,10);
//     c2.setData(6,16);

//     c3 = c1 + c2; // can be read as c3 = operator+(c1,c2)
//             // or
//     c3 = operator+(c1,c2); 
    
//     // c3 = c1.operator+(c2);// not this 

//     c3.showData();

// }


//for cin and cout as a 


// class Complex {
//     private: 
//         int a, b;

//     public:
//         void setData(int x, int y) {
//             a = x;
//             b = y;
//         }
        
//         void showData() {
//             cout << "\na = " << a << " b = " << b;
//         }

//         // Friend function for overloading << (output stream)
//         friend ostream& operator<<(ostream &dout, Complex C);
        
//         // Friend function for overloading >> (input stream)
//         friend istream& operator>>(istream &din, Complex &C);
// };

// // Overload << operator
// ostream& operator<<(ostream &dout, Complex C) {
//     dout << "\na = " << C.a << " b = " << C.b;
//     return dout;
// }

// // Overload >> operator
// istream& operator>>(istream &din, Complex &C) {
//     din >> C.a >> C.b;
//     return din;
// }

// int main() {
//     Complex c1;
//     Complex c2;
//     cout << "Enter values for a and b: ";
//     cin >> c1;
//     cout << c1;

// }


// member of one class can become friend to other class

// class A {
// public:
//     void fun() {

//     }
    
//     void foo() {
        
//     }
// };

// class B {
//     // Declaring class A as a friend class
//     friend class A;
    
//     // Alternatively, declaring specific friend functions from class A
//     // friend void A::fun();
//     // friend void A::foo();
// };




// [inheritance]-----------------------------------------------------


// It is a process of inheriting properties and behaviors of an existing class into a new class.

// Existing class: old class = Parent class = Base class
// New class: Child class = Derived Class

// syntax :
// class A {

// };

// class B : access specifiers(public/protected/private etc) A {

// };

// to know what will be the behaviour of inherited class after setting visibility modes as public/private/protected
// see : https://www.youtube.com/watch?v=g0EGFSzba6k&list=PLLYz8uHU480j37APNXBdPz7YzAi4XlQUF&index=39


// constructor in inheritance

// agr child ka constructor call hoga to vo parent class k default constructor ko call krega, aur agr use default constructor nhi milta h parent class me kyuki hme khudka parameterised constructor bna rkha h to hmko khud se child class k ander constructor bnana bdega jo parent class ko bhi call ker rha ho aur parameter bhi pass krna hoga 
// =>call to phle child ka constructor hi hoga but phle parent ka constructor execute hoga uske bad child ka constructor execute hoga 

// class A {
//     int a;
// public:
//     A(int k) {
//         a = k;
//     }
// };

// class B: public A {
//     int b;
// public:
//     B(int x, int y): A(x) {
//         b = y;
//     }
// };

// int main() {
//     B obj(2, 3);
// }


// destructor in inheritance
// destructor k case me ulta hota h
// isme call to phle child ka destructor hi hoga but phle child ka destructor execute hoga uske bad parent ka destructor execute hoga 
// aur isme colon lga ker hm call nhi kr skte unlike constructor,compiler destructor body me khud parent class k destructor ko call krne ka code likhta h 
// doesnot matter is we make destructor or not, it will do same work in both case since we cannt pass arguments in it


// [pointer object]-------------------------------------

// Myclass obj;
// obj.myFun(5);
// or 
// Myclass *p;
// p = &obj; 
// p->myFun(5) we can also call function like this


// [this]-------------------------------------------------
// this keyword is a local object pointer in every instance member funn;
// eg this -> l = l;


// [static memory allocation vs dynamic memory allocation]---------------------

// in sma
//  variable ko kitni memory milni h vo compile time pe decide ho jata but allocate nhi hoti
// run time per hi memory allocation hoti h variables ki

// so everything is fix in sma during compilation like how much memory it will take, what will be the life of a variable means we cannot change their lifetime

// their lifetime is decided by their block scope, when their block ends, vo destroy ho jate h
// eg. int p;
//     int p[];

// in dma
// but dma variable ki memory throughout the program rhti h, blockscope khtm ho jane se destroy nhi hote, agr hmko inko phle destroy krna chahte h to
// ham delete keyword ka use kr skte hai

// eg. 

//     int* p = new int;
//     int *q = new int[];

// to delete these

//     delete p;
//     delete q[];

// delete likhne se pointer delete nhi ho rha, pointer jise point kr rha h vo delete ho rha h(memory) 




// [method overriding]---------------------------------------------------

//jab bhi ham child class me modification krna chahte h(parent class k fun se thoda alg kam krna chahte h to) to method overrinding kijiye
// mtlb fun ka nam aur parameters same rakh dijiye jisse parent me call nhi jayegi child tak rh jayegi 

// class A{

//     public:

//         void f1() { }
//         void f2(){ }

// };
// class B:public A{

//     public:
//         void f1(){ } //Method overriding => fun name and parameters both are same
//         void f2(int x) { }//Method Hiding => when parameteric differnt in parent and child class

// };
// void main()

// {
// B obj;

// obj.f1(); // early binding is happening here, it will call B class fun not the class A(baseClass)
// obj.f2(); //error => ye call f2 ko dhundhegi aur isko vo child class k ander mil jaega to ye parent me nhi search krega, parameters se differentiate nhi krega because for function overloading, functions should have been within a same class or same scope, it will not work for child class


// obj.f2(4); //B


// }

// Early binding (also called static binding or compile-time binding) in C++ refers to the process where function calls are resolved at compile time, rather than at runtime. This means that the compiler knows which function to call based on the object or reference type during compilation, and it does not depend on the actual object type at runtime.

// Characteristics of Early Binding:
// Function Call Resolution at Compile Time: The compiler decides which function to invoke during the compilation process.
// Non-virtual Functions: Early binding occurs when functions are not marked as virtual. Non-virtual functions and normal function calls are examples of early binding.
// Fast Execution: Early binding leads to faster execution because the function to be called is already determined during compilation, so there’s no need to look it up at runtime.
// No Polymorphism: Early binding does not support runtime polymorphism, meaning it doesn’t take into account the actual object type (derived or base) at runtime.


// [virtual function]--------------------------------------------------------


// class A {
// public:
//     // void f1() {} //early binding 
//     virtual void f1() {}//late binding
// };

// class B: public A {
// public:
//     void f1() {} //function overriding
    
// };

// void main() {
//     A *p, o1;
//     B o2;

//     p = &o2;
//     p->f1(); // B
// }

// A base class pointer can point to an object of any of its descendant classes, but the converse is not true.
// aur jo base class ka pointer h, agr vo child class k f2 ko call kr rha h to vo f2 parent class me bhi hona chahiye, nhi to ayegi error 

// in above code
// --if we call f1 by o2 (o2.fi()) tb class B ka f1 call hota kyuki o2 B class ka obj h
//--per jsa ki ham jante h, ham pointer obj se bhi function ko call ker skte h, to agr to ham pointer aur obj dono b class k bnate h (B *p,o2;) aur (p = &02) likhte h aur tb hm (p->f1()) funn ko call krte h to bhi same B class ka funn call hoga kyuki 
// p ka datatype yha B ha (hmne usko B *p assign kiya tha) aur usko address de diya o2 ka
// but jb hmne call kiya tb vo address nhi pdne paya kyuki compile time per f1 address nhi pdhne pata, vo bs ye dekh pata h ki usko kis datatype ne call kiya, isliye vo B me jayega joki shi haur apne ko ye hi chahiye 

// **problem**
// --BUT agr ham pointer ko ase (A*p; B o2; p= &o2) define krte h aur p->f1() call krte h to p me address to B class k obj ka hai, but compile time per vo address to read ker nhi skta, isliye vo datatype dekhker class A ke f1 ko call ker dega jo ki ham nhi chahte
// to ye fun overriding hone se rok rha h 
// this all above process is happen due to "EARLY BINDING"

// to stop early binding we needs a virtual function so that we can do "LATE BINDING"
// late binding hone se (compile time per check nhi hoga, runtime per hoga  )jb f1 ko call krenge to f1 p ka address pdh skega aur uske according class B ke f1 ko call krega

// ek bar parent k kisi fun ko virtual fun declare kr diya to sbhi child class k same fun ko bhi apne aap assign ho jaega(DUE TO INHERITANCE), no need to write this in front of all

// virtual funn part two 
// https://www.youtube.com/watch?v=Z_FiER8aAqM&list=PLLYz8uHU480j37APNXBdPz7YzAi4XlQUF&index=45




// [ABSTRACT CLASS]------------------------------------------------------

// java me class k samne abstract keyword likh dete h abstract class bnane k liye, c++ me ye keyword nhi hota isliye hme pure virtual fun ka use krna padta hai 

// --Abstract class: Contains at least one pure virtual function and cannot be instantiated(mtlb obj nhi bna skte us class ka).
// --Pure virtual function: Declared with = 0, must be overridden in derived classes.
// --Derived classes: Must implement all pure virtual functions to become instantiable(ya to parent class k pure virtual funns ko override kerdo agr obj bnana h to, nhi bnana to usme bhi same pure virtual funn bna do, agr koi bhi case nhi kiya to error ayega).
// --Use case: Abstract classes are used to define common interfaces for a group of related classes, ensuring that certain functions are implemented in derived classes.

// class Person {
// public:
//     virtual void fun() = 0; //pure virtual function
//     void f1() {
//         // ...
//     }
// };

// class Student: public Person {
// public:
//     void fun() { //if we want to make obj of this class
//         // ...
//     }
// };

// int main(){
//     Student obj;
// }

    //   OR 


// class Person {
// public:
//     virtual void fun() = 0; //pure virtual function
//     void f1() {
//         // ...
//     }
// };

// class Student: public Person {
// public:
//     virtual void fun()=0; // agr obj nhi bnana to
     
// };

// int main(){
//     Student obj;//will through error
// }




// [TEMPLATE]-----------------------------------------------------


// function template 
// template <class X, class Y>
// X big(X a, Y b) {
//     if (a > b) {
//         return a;
//     } else {
//         return b;
//     }
// }

// int main() {
//     cout << big(4, 5) << endl;
//     cout << big(5.6, 3.4) << endl;
    
// }

// class template
// google it




// [INITIALIZERS in c++]------------------------------------------

// class Dummy
// {
// private:
//     int a, b;
//     const int x;  // Constant member
//     int &y;       // Reference member
// public:
//     Dummy(int &n) : x(5), y(n)  // Initializer list to initialize const and reference
//     {
//     }
// };

// void main()
// {
//     int m = 6;
//     Dummy d1(m);
// }

// void fun()
// {
//     const int k = 5; // always have to initial a value otherwise through error and after initialisation its value cannot be used

// }



// [DEEP AND SHALLOW COPY]----------------------------------------------------------

// in shallow copy
//  it copies everying like varibale,pointers,dynamically allocated data.
// Till variables it is ok but if we have pointers or dynamically allocated data then it also copy their address, jiski vjah se ek hi memory do alag variable or pointer share kr rhe ha
// jiski vjah se agr ham kisi ek me bhi change krte h to dusre me bhi ho jata hai jo ki ham nhi chahte 
// aur agr ham ek variable ka kam ho jane ke bad destructor call krke us dynamically allocated data ki memory delete krva denge to dusre ki bhi ho jayegi
// aur dusra pointer dangling pointer bn jaega
// shallow copy is fast but with pointers it is not useful

// in deep copy 
// for pointers and dynamically allocated data we create a new memory space first then copy their value (not address) 
// ye krne ke liye hmko copy contructor khud se likhna pdta h jbki shallow copy ke case me vo by default copy kr deta h


// Characteristics of Deep Copy
// Pointers in the original and copied objects point to different, independently allocated memory locations.
// Modifying one object does not affect the other.
// Both objects can manage their memory independently without causing memory leaks or dangling pointers.

// we can create a copy of object using 
// -- copy construtor
// -- Implicit copy assignment operator

// class Dummy {
// private:
//     int a, b;
// public:
//     void setData(int x, int y) {
//         a = x;
//         b = y;
//     }

//     void showData() {
//         cout<< a <<" "<< b;
//     }
// };

// int main() {        
//     Dummy d1;          
//     d1.setData(3, 4);  

//     Dummy d2;          
//     d2 = d1;           // Copy using assignment operator not using copy consstructor  (shallow copy by default)
  
//     Dummy d3 = d1;     // copy using copy constructor (obj bnta hh to call hota h) (shallow copy by default)
// }


// *** to make deep copy 

// class Dummy {
// private:
//     int a, b;
//     int* p;  // Pointer to dynamic memory

// public:
//     // Default constructor
//     Dummy() : p(nullptr) {  // Initialize pointer to nullptr
//     }

//     // Function to set data
//     void setData(int x, int y, int z) {
//         a = x;
//         b = y;
//         p = new int;  // Dynamically allocate memory
//         *p = z;
//     }

//     // Function to display data
//     void showData() {
//         cout << "\na = " << a << " b = " << b << " *p = " << *p;
//     }

//     // Copy constructor (deep copy)
//     Dummy(const Dummy& d) {
//         a = d.a;
//         b = d.b;
//         p = new int;  // Allocate new memory for deep copy
//         *p = *(d.p);  // Copy the value pointed to by d.p
//     }

//     // Destructor
//     ~Dummy() {
//         if (p != nullptr) {
//             delete p;  // Free dynamically allocated memory
//             p = nullptr;  // Set p to nullptr after deletion
//         }
//     }
// };

// int main() {
//     Dummy d1;           // Creating first object
//     d1.setData(3, 4, 5); // Setting data for d1 (3 for a, 4 for b, 5 for *p)
//     Dummy d2 = d1;      // Deep copy using copy constructor
// }





// [Type Conversion in C++]---------------------------------------------------

// ***Primitive to class type

// primitive type to class type can be implemented through constructor

// class Complex {
// private:
//     int a, b;

// public:
//     Complex() {} //default constructor otherwise line 1058 will through error

//     Complex(int k) {
//         a = k;
//         b = 0;
//     }

//     void setData(int x, int y) {
//         a = x;
//         b = y;
//     }

//     void showData() {
//         cout << "\na=" << a << " b=" << b;
//     }
// };

// int main() {
//     Complex c1;
//     int x = 5;

//     c1 = x; // this will call line 1042 =
//     c1.showData();

// }


// ***class to primitive type

// class type to primitive type can be impleented with casting operator
// general syntax
// operator type(){
//     return(type-data);
// }

// class Complex {
// private:
//     int a, b;

// public:
//     void setData(int x, int y) {
//         a = x;
//         b = y;
//     }

//     void showData() {
//         cout << "\na=" << a << " b=" << b;
//     }

//     operator int(){ // without this line 1101 will through error
//         return a;
//     }
// };

// int main() {

//     Complex c1;
//     c1.setData(3, 4);
//     c1.showData();

//     int x;
//     x = c1; 
//     cout << "\nx=" << x;

// }


// *** class type to another class type

// it can be done in two ways:
// --conversion through constructor
// --conversion through casting operator


// conversion through constructor

// class Product
// {

// private:
//     int m,n;

// public:
//     void setData(int x, int y){
//         m=x; 
//         n=y;
//     }

//     int getM(){
//         return(m);
//     }

//     int getN(){
//         return(n);
//     }

// };

// class Item{

// private:
//     int a,b;

// public:
//     void showData(){
//         cout<<a<<" "<<b;
//     }

//     Item() { } //default constructor

//     Item(Product p){
//         a=p.getM();
//         b=p.getN();
//     }
// };

// int main()
// {

// Item i1;

// Product p1;
// p1.setData(3,4);

// i1=p1;
// i1.showData();

// }



// conversion through casting operator


// class Item{

// private:
//     int a,b;

// public:
//     void showData(){
//         cout<<a<<" "<<b;
//     }

//     Item() { } //default constructor
//     Item(int x, int y) : a(x), b(y) {}

//     int getA(){
//         return(a);
//     }

//     int getB(){
//         return(b);
//     }
// };

// class Product
// {

// private:
//     int m,n;

// public:
//     void setData(int x, int y){
//         m=x; 
//         n=y;
//     }
    
//     operator Item() {
//         return Item(m, n);  // Return an Item object initialized with m and n
//     }

// };


// int main(){

//     Item i1;

//     Product p1;
//     p1.setData(3,4);

//     i1=p1;
//     i1.showData();

// }   

// [exceptional handling in c++]--------------------------------------------

// for more goto : 
// https://www.youtube.com/watch?v=asekOytwNw4&list=PLLYz8uHU480j37APNXBdPz7YzAi4XlQUF&index=59&t=12s


// In C++, exception handling is done through three keywords: try, catch, and throw. It allows you to handle runtime errors in a structured way, improving the reliability of your program. Here's a basic outline:

// try block: This block contains code that might generate an exception.
// throw statement: When an error condition occurs, a throw statement is used to signal an exception.
// catch block: This block catches the thrown exception and handles it.




// [dynamic constructor]-----------------------------------------------------

// jb koi constructor bnta h to usse obj ko memory nhi milti 
// blki obj ke bnne se constructor call hota hai, aur obj k bnne se obj ko memory milti h,
// constructor usko initialise krta h (yani constructor obj ko obj bnata hai)
// dynamic constructor obj ki memory nhi bnata ha 
// obj k dvara access hone vale memory block ko bnaata h 
// (mtlb dynamic memory allcatn hone se obj me kisi aur block ka address aa jaega)

// class Number {
//     int* value;  // Pointer to dynamically allocated memory for a single integer

// public:
//     // Dynamic constructor
//     Number(int v) {
//         value = new int;  // Allocate memory dynamically
//         *value = v;       // Assign value
//         std::cout << "Memory allocated, value set to " << *value << std::endl;
//     }

//     // Destructor to free the allocated memory
//     ~Number() {
//         delete value;  // Free dynamically allocated memory
//     }
// };

// int main() {
//     Number num(42);  // Create object and allocate memory for a single integer

// }

// [namespace in c++]-----------------------------------------------------

// https://www.youtube.com/watch?v=xzvp39aLs1Y&list=PLLYz8uHU480j37APNXBdPz7YzAi4XlQUF&index=62

// video contains 
// std :: 
// iosteam 
// namespace creation
// how to use it and how to declare function, class member functions of namespace outside of its scope and more



// [virtual destructor]---------------------------------------------------

// let say we have two classes A (base class) and B (child class of A)
// we created a pointer using A which is pointing towards object of class B(since we know that A base class pointer can point to an object of any of its descendant classes but ulta nhi ho skta)

// B obj2;
// A * p = new B;
// p->f1();// f1 dono classes k ander h, correct
// p->f2();// f2 bs child class me h to ye error dega
// delete p; 

// apne hisab se phle isko B class ka destructor call krna chahiye (jisse memory free ho) uske bad isko parent class ka destructor call krna chahiye
// but yha per hogi early binding kyuki p pointer hai A class ka aur f1 p ke type se hi decide krega ki use kis funn k f1 ko call krna hai, jisse phle A class ka destructor call ho jaega aur fir B class ka destructor call nhi hoga aur memory waste ho jaegi

// isliye hm A class k destructor ko virtual bna denge taki Late Binding ho jisse f1 p ki memory read kr skte, bs type dekh ker decide na kre, isse phle B class ka destructor call hoga fir A class ka

// virtual ~A() {}

// isse B class ka destructor bhi virtual bn jaega, no need to write virtual before B class destructor



// [Nested class]----------------------------------------------------------


// No, if a nested class is declared as a private member of its enclosing class, you cannot create an instance of that nested class directly in the main function or outside the enclosing class.

// in case of public, yes we can OuterClass :: InnerClass obj;




