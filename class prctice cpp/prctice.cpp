// #include<iostream>
// using namespace std;

// class Animal{
//     public:
//         void eat(){
//             cout<<"I can eat the food"<<endl;
//         }

//         void sleep(){
//             cout<<"I can sleep"<<endl;
//         }
// };

// class Dog: public Animal{
//     public:
//         void bark(){
//             cout<<"I can bark! woof ! woof"<<endl;
//         }
// };

// int main(){
//     Dog dog1;
//     dog1.eat();
//     dog1.sleep();
//     dog1.bark();

//     return 0;
// }


//single inherutance   //here the default constructor is used

// #include<iostream>
// using namespace std;

// class Mother{
//     public:
//         void eat(){
//             cout<<"I can eat a food"<<endl;
//         }

//         void sleep(){
//             cout<<"I can sleep at a night"<<endl;
//         }
// };

// class child: public Mother{
//     public:
//         void cry(){
//             cout<<"I am a baby , and i can cry"<<endl;
//         }
// };

// int main(){
//     child c;
//     c.eat();
//     c.sleep();
//     c.cry();

//     return 0;
// }


//single inheritance using constructor
// #include<iostream>
// using namespace std;

// class ElectronicDevices{
//     public:
//         ElectronicDevices(){
//             cout<<"This is a electronic device"<<endl;
//         }
// };

// class computer : public ElectronicDevices{
//     public:
//         computer(){
//             cout<< "I am a computer , electronic device"<< endl;
//         }
// };

// int main(){
//     computer obj;

//     return 0;
// }

//mutli level inheritance
// #include<iostream>
// using namespace std;

// class Animal{
//     public:
//         void eat(){
//             cout<<"All animals can eat"<<endl;
//         }
// };

// class Dog: public Animal{
//     public:
//         void bark(){
//         cout<<"I am a dog"<< endl;
//         }
// };

// class Pupy_dog: public Dog{
//     public:
//         void weep(){
//             cout<<"I am a pupy dog and i can weep"<<endl;
//         }
// };

// int main(){
//     Pupy_dog p;
//     p.eat();
//     p.bark();
//     p.weep();

//     return 0;
// }


//multipal inheritance
//eg- 2
// #include<iostream>
// using namespace std;

// class A{
//     protected:
//         int a;
//     public:
//         void get_a(int n){
//             a = n;
//         }    
// };

// class B{
//     protected:
//         int b;
//     public:
//         void get_b(int n){
//             b = n;
//         }    
// };

// class C: public A, public B{
//     public:
//         void show(){
//             cout<<"The value of a is : "<<a<<endl;
//             cout<<"The value of b is : "<<b<<endl;
//             cout<<"The addition of a and b is : "<<a+b<<endl;
//         }

// };

// int main(){
//     C c;
//     c.get_a(10);
//     c.get_b(20);
//     c.show();

//     return 0;
// }


//eg-2
// #include<iostream>
// using namespace std;

// class MyClass{
//     public:
//         void myFunction(){
//         cout<<"This is my class"<<endl;
//     }
// };

// class MyNewClass{
//     public:
//         void newFunction(){
//             cout<<"THis is the new function"<<endl;
//         }
// };

// class MyChildClass: public MyClass, public MyNewClass{
   
// };

// int main(){
//     MyChildClass myObj;
//     myObj.myFunction();
//     myObj.newFunction();

//     return 0;
// }

//eg
// #include<iostream>
// #include<string>
// using namespace std;

// class Animal{
//     private:
//         string color;
//     protected:
//         string type;    
//     public:
//         void eat(){
//             cout<<"I can eat"<<endl;
//         }  
        
//         void sleep(){
//             cout<<"I can sleep"<<endl;
//         }

//         void setColor(string clr){
//             color = clr;
//         }

//         string getColor(){
//             return color;
//         }
// };

// class Dog:public Animal{
//     public:
//         void setType(string tp){
//             type = tp;
//         }
        
//         void displayInfo(string c){
//                 cout<<"I am a "<<type<<endl;
//                 cout<<"My color is "<<c<<endl;
//         }

//         void bark(){
//             cout<<"I can bark!"<<endl;
//         }
// };

// int main(){
//     Dog dog1;
//     dog1.eat();
//     dog1.sleep();
//     dog1.setColor("Black");
    
//     dog1.bark();
//     dog1.setType("mammal");
//     dog1.displayInfo(dog1.getColor());

//     return 0;
// }

//hybrid inheritance
// #include<iostream>
// using namespace std;

// class A{
//     protected:
//         int a;
//     public:
//         void get_a(){
//             cout<<"Enter the value of a : "<<endl;
//             cin>>a;
//         }
// };

// class B: public A{
//     protected:
//         int b;
//     public:
//         void get_b(){
//             cout<<"Enter the value of b : "<<endl;
//             cin>>b;
//         }    
// };

// class C{
//     protected:
//         int c;
//     public:
//         void get_c(){
//             cout<<"Enter the value of c : "<< endl;
//             cin>>c;
//         }    
// };

// class D: public B, public C{
//     protected:
//         int d;
//     public:
//         void mul(){
//             get_a();
//             get_b();
//             get_c();
//             cout<<"Multipication is : "<<a*b*c<<endl;
//         }    
// };

// int main(){
//     D d;
//     d.mul();

//     return 0;
// }


//hierachical inheritance
// #include<iostream>
// using namespace std; 

// class Shape
// {
//     public:
//     int a;
//     int b;
//     void get_data(int n, int m){
//         a = n;
//         b = m;
//     }
// };

// class Rectangle:public Shape
// {
//     public:
//     int rect_area()
//     {
//         int result = a*b;
//         return result;
//     }
// };

// class Triangle: public Shape
// {
//     public:
//     int triangle_area()
//     {
//         float result = 0.5*a*b;
//         return result;
//     }
// };

// int main()
// {
//     Rectangle r;
//     Triangle t;

//     int lenght, breath, base, height;

//     cout<<"Enter the lenght and breath a rectangle: "<<endl;
//     cin>>lenght>>breath;
//     r.get_data(lenght, breath);
//     int m = r.rect_area();
//     cout<<"Area of rectangle is :"<<m<<endl;

//     cout<<"Enter the base and height of the triangle :"<< endl;
//     cin>>base>>height;
//     t.get_data(base,height);
//     float n = t.triangle_area();
//     cout<<"Area of the triangle is :"<<n<<endl;

//     return 0;
// }


//function overloading

// #include<iostream>
// using namespace std;

// int add(int a, int b){
//     return a + b;
// }

// int add(int a, int b, int c){
//     return a + b + c;
// }

// int main(){
//     int a = 3, b = 6, c = 7;
//     cout<<"Addition of two number is : "<<add(a,b)<<endl;
//     cout<<"Addition of three number is : "<<add(a,b,c)<<endl;

//     return 0;
// }


//Abstract class

// #include<iostream>
// using namespace std;

// class Shape{
//     public:
//         virtual void draw() = 0;
// };

// class Circle : public Shape {
//     public:
//         void draw() override{
//             cout<<"Drawing Cirlce"<<endl;
//         }
// };

// int main(){
//     Shape*s=new Circle();
//     s->draw();
//     delete s;

//     return 0;
// }

//opratoe overloading

// #include<iostream>
// using namespace std;

// class Complex{
//     float real, imag;
// public:
//     Complex(){}
//     Complex(float r, float i){
//         real = r;
//         imag = i;
//         }  
        
//     Complex operator + (Complex obj){
//         Complex temp;
//         temp.real = real+obj.real;
//         temp.imag=imag+obj.imag;
//         return temp;
//     }    
//     void display(){
//         cout<<real<<"+"<<imag<<"i"<<endl;
//     }
// };
// int main(){
//     Complex c1(3.4,2.4),c2(1.8,3.8);
//     Complex c3=c1+c2;
//     cout<<"Sum of Complex numbers : ";
//     c3.display();

//     return 0;
// }

//
// #include<iostream>
// using namespace std;

// struct Number{
//     int value;

//     Number(int v){
//         value = v;
//     }

//     Number operator+(const Number &n){
//         return Number(value + n.value);
//     }
//     void display(){
//         cout<<value<<endl;
//     }
// };

// int main(){
//     Number n1(5),n2(10);
//     Number n3 = n1 + n2;
//     n3.display();
// }

// #include<iostream>
// using namespace std;

// class Geeks{
// private:
//     int private_variable;
// protected:
//     int protected_variable;   
//     public:
//         Geeks(){
//             private_variable = 10;
//             protected_variable = 99;
//         }

//         friend class GFG;
// };

// class GFG{
// public:
//     void display(Geeks &t){
//         cout<<"The value of Private Variable="<<t.private_variable<<endl;
//         cout<<"The value of Protected Variable="<<t.protected_variable;
//     }    
// };

// int main(){
//     Geeks g;
//     GFG fri;
//     fri.display(g);
//     return 0;
// }

//friend function
// #include<iostream>
// using namespace std;

// class Base{
//     private:
//         int private_variable;
//     protected:
//         int protected_variable;
//     public:
//         Base(){
//             private_variable = 10;
//             protected_variable = 99;
//         }  
//         //friend function declaration
//         friend void friendFunction(Base& obj);      
// };

// //friend function definattion
// void friendFunction(Base& obj){
//     cout<<"Private Variable is : "<<obj.private_variable<<endl;
//     cout<<"Protected Variable : " << obj.protected_variable;
// }

// int main(){
//     Base object1;
//     friendFunction(object1);

//     return 0;
// }

//friend function as a member of aa class
// #include<iostream>
// using namespace std;

// class base;

// class GFG{
//     public:
//         void GFG_Function(base &obj);
// };

// class base{
//     private:
//         int private_variable;
//     protected:
//         int protected_variable;
//     public:
//         base(){
//             private_variable = 10;
//             protected_variable = 89;
//         }
//         friend void GFG::GFG_Function(base&);
//     };

// void GFG::GFG_Function(base & obj){
// cout<<"Private variable : "<<obj.private_variable<<endl;
// cout<<"Protected variable : "<<obj.protected_variable<<endl;
// }

// int main(){
//     base object1;
//     GFG object2;
//     object2.GFG_Function(object1);

//     return 0;
// }

//friend function

// #include<iostream>
// using namespace std;

// class base{
//     protected:
//         int protected_variable;
//     private:
//         int private_variable; 
//     public:
//         base(){
//             private_variable = 10;
//             protected_variable = 78;
//         }
//         friend void friendFunction(base &obj);
// };

// void friendFunction(base &obj){
//     cout<<"Private variable is : "<<obj.private_variable<<endl;
//     cout<<"Protected variable is : "<<obj.protected_variable<<endl;
// }

// int main(){
//     base object1;
//     friendFunction(object1);

//     return 0;
// }



