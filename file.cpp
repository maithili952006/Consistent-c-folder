// #include<iostream>
// using namespace std;

// int main() {
//     cout<<"hello world";
// }

// basic input output
//  #include<iostream>
//  using namespace std;
//  int main(){
//      int num1,num2;
//      cout<<"Entre the value of the number 1 :";
//      cin>>num1;
//      cout<<"Enter the value of number 2 : ";
//      cin>>num2;

//     int sum =num1+num2;

//     cout<<"Sum of the number is :" << sum ;
//     cin>>sum;

//     return 0;

// }

// LECTURE - 6
// reference variavble
//  #include<iostream>
//  using namespace std;

// int main() {
//     float x =10.23;
//     float &y = x;
//     cout<<x<<endl;
//     cout<<y<<endl;

//     return 0;

// }

// type casting
//  #include<iostream>
//  using namespace std;

// int main() {
//     int a= 45;
//     float b =85.89;
//     cout<<"the value of a is : "<<a << endl;
//     cout<<"The velue is : " <<(float)a<<endl;
//     cout<<"The value is : " << (int)b<<endl;

//     int c = int(b);
//     cout<<"Sum is :"<<a+b<<endl;
//     cout<<"Sum is : " << a + int(b)<<endl;
//     cout<<"Sum is : " << a + (int)b << endl;
//     return 0;

// }

// LECTURE - 8
// to make constant
//  #include<iostream>
//  #include<iomanip>
//  using namespace std;

// int main() {

// int a = 9;
// const int b = 78;
// cout << a << endl << b;

// cout<<"The value is : "<<setw(4)<<a<<endl;

// }

// oprator precedence
//  #include<iostream>
//  using namespace std;

// int main() {

// int a = 90, b = 9;
// int c = ((((a*b)+b)-45)+87);
// cout<<c;
// return 0;
// }

// lecture no 9
// controle statement
// if ekse ladder

// #include<iostream>
// using namespace std;

// int main() {
// int age;
// cout<<"Enter your age : ";
// cin>>age;
// if(age==18){
//     cout<<"You can vote";
// }
// else if(age<=18){
//     cout<<"You can not vote";
// }
// else {
//     cout<< "You can old enoughf to vote";
// }
//     return 0;
// }

// switch cases
//  #include<iostream>
//  using namespace std;

// int age;
// int main() {

// cout<<"Enter your age : ";
// cin>>age;

// switch(age){
// case 18:
//     cout<<"You are 18";
//     break;

// case 22:
//     cout<<"You are 22 now";
//     break;

// case 0:
//     cout<<"You are not born yet";

// default:
//     cout<<"No sepcial case is occure";
// break;
//     }

//     return 0;
// }

// lecture 10
// for , while, do-while loop
// 1 to 100 numbers

// #include<iostream>
// using namespace std;

// int main() {
// //std::ostream std::cout

// for(int i = 1; i <= 100;i++) {
//     cout<<i<<endl;
// }
// return 0;
// }

// while loop
// 1 to 50
//  #include<iostream>
//  using namespace std;

// int main()
// {
// int i = 1;
// while(i<=50){
//     cout<<i<<" ";
//     i++;
// }
// return 0;

// }

// do while loop
//  1 to 60 number
//  #include<iostream>
//  using namespace std;

// int main() {
// int i = 1;
// do{
//     cout<<i<<" ";
//     i++;
// } while(i<=60);

// return 0;

// table of 6
//  #include<iostream>
//  using namespace std;

// int main() {
// int i = 1;
// do{
//     cout<< i * 6 << endl;
//     i++;
// }while(i<=10);

// return 0;

// }

// LECTURE - 11
// BREAK and Continue
//  #include<iostream>
//  using namespace std;

// int main() {
// for(int i = 0; i < 50; i++) {
//     if(i==2){
//         break;
//     }
//     cout<<i<<endl;
// return 0;

// }
// }

// #include<iostream>
// using namespace std;

// int main() {
// for(int i = 0; i <= 50; i++) {
//     if(i==2){
//         continue;
//     }
//     cout<<i<<endl;
// }
// return 0;
// }

// #include<iostream>
// using namespace std;

// int main(){
//     int i = 1;
// do{
//     cout<<i<<endl;
//     i++;
//     break;
// }while(i<=10);

// return 0;
// }

// LECTURE - 12
// pointers
//  #include<iostream>
//  using namespace std;

// int main() {
// int a =3;
// int* b = &a;
// cout<<&a<<endl;
// cout<<b;

// //dereference operator(value at *)
// cout<<"The value at address b is : "<<b<<endl;

// int** c = &b;
// cout<<"The address of b is : "<< &b <<endl;
// cout<<"The address of b is : " << c << endl;
// cout<<"The value at address value_at(value_at(c))"<<**c<<endl;

// return 0;
// }
// #include<iostream>
// using namespace std;

// int factorialN(int n) {
//     int fact=1;
// for(int i = 1;i<=n;i++) {
//     fact *= i;
// }
// return fact;
// }
// int main() {
// cout<<factorialN(4)<<endl;
// cout<<factorialN(5)<<endl;
// }

// Random question

// #include<iostream>
// using namespace std;

// int printhello() {
//     cout<<"Hello";
//     return 3;
// }
// int main() {
// int val = printhello();
// cout<<"val = "<< val << endl;
// return 0;

// }

// LECTURE 13
// arrays & pointers Arithematic in c++

// #include<iostream>
// using namespace std;

// int main() {
//     //Array examples
//     int marks[] = {22,23,34,65};
//     int mathMarks[4];
//     mathMarks[0]= 433;
//     mathMarks[1] = 900;

//     // to change the value of the marks(marks)
//     marks[2] = 344;
//     mathMarks[3] = 89;
//     cout<<"Thse are math marks : " << endl;

//     cout<<marks[0]<<endl;
//     cout<<marks[2]<<endl;
//     cout<<marks[3]<<endl;

//     return 0;

// }

// using for looop to print the arrays
//  #include<iostream>
//  using namespace std;

// int main() {
//     int marks[] = {12,22,334,223,32,33};

//     for(int i = 0; i<=6;i++){
//         cout<<"The marks of maths " << i << " are :" << marks[i] << endl;
//     }

//     return 0;
// }

// using while loop
//  #include<iostream>
//  using namespace std;

// int main() {
//     int marks[] = {12,22,334,223,32,33};
//     int i = 0;
//     while(i<=6) {
//         cout<< "The marks value " << i << " are : " << marks[i] << endl;
//         i++;
//     }
//     return 0;
// }

// using do whle loop
//  #include<iostream>
//  using namespace std;

// int main() {
//     int i = 0;
//     int marks[] = {12,22,334,223,32,33};
//     do{
//         cout<<" The Marks value " << i << " are : " << marks[i] << endl;
//         i++;
//     } while(i<=6);
//     return 0;
// }

// use array with pointers
//  #include<iostream>
//  using namespace std;

// int main() {
// int marks[] = {112,23,45,67,54};

// int* p = marks;
// cout<<*(p++)<<endl;
// cout<<*(++p)<<endl;
// cout<<"The value of *p = "<<*p<< endl;
// cout<<"The value of *(p+1) = "<<*(p+1)<< endl;
// cout<<"The value of *(p+2) = "  <<*(p+2)<< endl;
// cout<<"The value of *(p+3) = " <<*(p+3)<< endl;

// }

// LECTURE - 13
// SRUCTURE, UNION AND ENUM

// #include<iostream>
// using namespace std;

// struct employee {
//     int eId;
//     char favChar;
//     float salary;
// };

// int main() {
//     struct employee maithu;
//     maithu.eId = 1;
//     maithu.favChar = 'M';
//     maithu.salary = 12000000;

//     cout<<"The email id is : " << maithu.eId << endl;
//     cout<<"The favourite character is : " << maithu.favChar<<endl;
//     cout<<"The salary is :" <<maithu.salary<<endl;

//     return 0;
// }

// structure
//  #include<iostream>
//  using namespace std;

// typedef struct employee {     // to create the short key typedef is used the short key is ep here
//     int eId;
//     char favChar;
//     float salary;
// } ep;

// int main() {
//     ep maithu;

//     maithu.eId = 1;
//     maithu.favChar = 'M';
//     maithu.salary = 12000000;

//     cout << "The employee ID is : " << maithu.eId << endl;
//     cout << "The favourite character is : " << maithu.favChar << endl;
//     cout << "The salary is : " << maithu.salary << endl;

//     return 0;
// }

// only one value is extract in unioin
//  #include<iostream>
//  using namespace std;

// union money {
//     int rice; //4
//     char car; //1
//     float pounds;//4
// };

// int main() {
//     union money m1;
//     m1.rice = 34;
//     cout<<"Rice is : "<<m1.rice;

// }

// //enum
// #include<iostream>
// using namespace std;

// int main() {
//     enum Meal {breakfast, lunch, dinner};
//     cout<<breakfast<<endl;
//     cout<<lunch<<endl;
//     Meal m1 = lunch;
//     cout<<(m1==2);
// }

// Lecture - 15
//  #include<iostream>
//  using namespace std;

// int sum(int a, int b) {
//     int c = a + b;
//     return c;
// }

// int main() {
//     int num1,num2;
//     cout<<"Enter frist number : " << endl;
//     cin>>num1;
//     cout<<"Enter second number : " << endl;
//     cin>> num2 ;
//     cout<<"The sum is : " << sum(num1,num2);

//     return 0;
// }

// //function prototyping
// #include<iostream>
// using namespace std;

// int sum(int a, int b);
// void g(void);
// //int sum(int,int) //acceptable
// //int sum(int a, b) // not acceptable

// int main() {
//     int num1, num2;   //num1 and num2 are the actual parameter
//     cout<<"Enter the number 1 : " << endl;
//     cin>>num1;
//     cout<<"Enter the number 2 : " << endl;
//     cin>>num2;
//     g();
//     cout<<"The sum of the number is :" << sum(num1,num2);
//     return 0;
// }

// int sum (int a, int b) {
//     // a add b will be taking values from actual parametes num1 and num2
//     int c = a + b;
//     return c;
// }

// void g() {
//     cout<< "Hello everyone" << endl;
// }

// LECTURE NO 16
// call by value and call by refrence

// call by reference
//  #include<iostream>
//  using namespace std;

// int sum(int a, int b) {
//     int c = a + b;
//     return c;
// }

// // this will now swap a and b correctly using reference
// void swap(int a, int b){
//     int temp = a;
//     a = b;
//     b = temp;
// }

// int main() {
//     //cout<<"The sum of 4 and 5 : "<<sum(4,5);
//     int a = 4, b = 5;
//     cout << "The value of a is " << a << " and the value of b is " << b << endl;
//     swap(a, b);
//     cout << "The value of a is " << a << " and the value of b is " << b << endl;

//     return 0;
// }

// //To swap the values
// #include<iostream>
// using namespace std;

// int sum(int a, int b) {
//     int c = a + b;
//     return c;
// }

// // pass by reference using pointers
// void swapPointer(int* a, int* b){
//     int temp = *a;
//     *a = *b;
//     *b = temp;
// }

// int main() {
//     //cout<<"The sum of 4 and 5 : "<<sum(4,5);
//     int a = 4, b = 5;
//     cout << "The value of a is " << a << " and the value of b is " << b << endl;
//     swapPointer(&a, &b);
//     cout << "The value of a is " << a << " and the value of b is " << b << endl;

//     return 0;
// }

// using pointer reference
//  #include<iostream>
//  using namespace std;

// int sum(int a, int b) {
//     int c = a + b;
//     return c;
// }

// // call by reference using pointers
// void swapReferenceVar(int &a, int &b){
//     int temp = a;
//     a = b;
//     b = temp;
// }

// int main() {
//     int x = 4, y = 5;
//     cout << "The value of a is " << x << " and the value of b is " << y << endl;

//     swapReferenceVar(x, y);
//     return 0;
// }

// using return by reference
//  #include<iostream>
//  using namespace std;

// int sum(int a, int b) {
//     int c = a + b;
//     return c;
// }

// // class by reference using pointers
// int & swapReferenceVar(int &a, int &b){
//     int temp = a;
//     a = b;
//     b = temp;
//     return a;
// }

// int main() {
//     int x = 4, y = 5;
//     cout << "The value of a is " << x << " and the value of b is " << y << endl;

//     swapReferenceVar(x, y) = 766;
//     cout << "The value of a is " << x << " and the value of b is " << y << endl;
//     return 0;
// }

// lecture no - 17
// inline function,default argument & constant argument in c++

// #include<iostream>
// using namespace std;

// inline int product(int a, int b) {
//     //not recommmend to use below lines with inline function
//     // static int c = 0;
//     //c = c + 1;
//     return a*b;
// }

// int main() {
//     int a, b;
//     cout<<"Enter the value : "<< endl;
//     cin>>a;
//     cout<<"Enter the value of b " << endl;
//     cin>>b;
//     cout<<"The product of the number is : " << product(a,b)<<endl;

//     return 0;

// }

// #include<iostream>
// using namespace std;

// float moneyReceived(int currentMoney, float factor=1.04){
//     return currentMoney * factor;
//}

// // int strlen(const chqr *p)  // to do not make the change in values

// int main(){
//     int money = 100000;
//     cout<<"If you have "<<money<<" Rs in your bank account, you will recive "<<moneyReceived(money)<< "Rs after 1 year"<<endl;
//     cout<<"For VIP: If you have "<<money<<" Rs in your bank account, you will recive "<<moneyReceived(money, 1.1)<< " Rs after 1 year";
//     return 0;
// }

// lecture no - 18
// recursion

// factorial of the number
//  #include<iostream>
//  using namespace std;

// int factorial(int n) {
//     if (n<=1) {
//         return 1;
//     }
//     return n * factorial(n-1);
// }
// int main() {
//     int a;
// cout<<"Enter the number : "<< endl;
// cin>>a;
// cout<<"The factorial of " << a << " is :"<< factorial(a)<<endl;

// return 0;
// }

// fibonacci series
// 1,1,2,3,5,8,13,21,34,55,89,144....
//  #include<iostream>
//  using namespace std;

// int fib(int n){
//     if(n<2) {
//         return 1;
//     }
//     return fib(n-2) + fib(n -1);
// }

// int main() {
//     int a;
//     cout<<"Enter the value of a " << endl;
//     cin>>a;

//     cout<<"The term in fibonnaci sequence at position :  " << a << " is " << fib(a) << endl;

//     return 0;
// }

// LECTURE - 19
// Function overloading

// #include<iostream>
// using namespace std;

// int sum(int a, int b) {
//     cout<<"Using function with 2 argument " << endl;
//     return a + b;
// }

// int sum(int a, int b, int c) {
//     cout<<"Using function with 3 argument " << endl;
//     return a = b + c;
// }

// int main() {
//     cout<<"The sum of 3 and 6 is : "<<sum(3,6) << endl;
//     cout<<"The sum of 3, 4, 6 is : " << sum(3,4,5) << endl;

// return 0;
// }

// volume program
//  #include<iostream>
//  using namespace std;

// //volume of sylinder
// int volume(double r, int h){
//     return(3.14 * r * r * h);
// }

// //calculate the volume of a cube
// int volume(int a){
//     return (a * a * a);
// }

// //Rectangle box
// int volume(int l, int b, int h){
//     return (l*b*h);
// }

// int main() {
// cout<<"The volume of sylinder of 3 and 6 is : "<<volume(3,6) << endl;
// cout<<"The volume of rectangle of 3, 4, 6 is : " << volume(3,4,5) << endl;
// cout<<"The volume of cube of 3 is : "<<volume(3) << endl;

// return 0;
// }

// lecture no 20
// object oriented programming

// lecture no 21
// public, private, protected access psecfiers

// lecture no 22
// recap and nesting of member

// lecture no 23
//  memory allocation & using Array in classes

// use of class in array
//  #include<iostream>
//  using namespace std;

// class Shop {
//     int itemId[100];
//     int itemPrice[100];
//     int counter;

// public:
//     void initCounter(void) {counter = 0;}
//     void setPrice(void);
//     void displayPrice(void);
// };

// void Shop::setPrice(void)
// {
//     cout<< "Enter the Id of your item no" << counter +1 << endl;
//     cin>> itemId[counter];
//     cout<<"Enter Price of your items" << endl;
//     cin>>itemPrice[counter];
//     counter++;
// }

// void Shop::displayPrice(void)
// {
//    for (int i = 0; i < counter; i++)
//     {
//     cout << "The price of items with id " << itemId[i] << " is " << itemPrice[i] << endl;
//    }
// }

// int main() {
//     Shop dukan;
//     dukan.initCounter();
//     dukan.setPrice();
//     dukan.setPrice();
//     dukan.setPrice();
//     dukan.displayPrice();

//     return 0;
// }

// lecture no 24
// creting the stactic variables

// #include <iostream>
// using namespace std;

// class Employee
// {
//     int id;
//     static int count;

// public:
//     void setData(void)
//     {
//         cout << "Enter the id" << endl;
//         cin >> id;
//         count++;
//     }
//     void getData(void)
//     {
//         cout << "The id of this employee is " << id << " and this is employee number " << count << endl;
//     }

//     static void getCount(void){
//         // cout<<id; // throws an error
//         cout<<"The value of count is "<<count<<endl;
//     }
// };

// // Count is the static data member of class Employee
// int Employee::count; // Default value is 0

// int main()
// {
//     Employee harry, rohan, lovish;
//     // harry.id = 1;
//     // harry.count=1; // cannot do this as id and count are private

//     harry.setData();
//     harry.getData();
//     Employee::getCount();

//     rohan.setData();
//     rohan.getData();
//     Employee::getCount();

//     lovish.setData();
//     lovish.getData();
//     Employee::getCount();

//     return 0;
// }

// lecture no - 25

// an array of object in c++
//  #include<iostream>
//  using namespace std;

// class Employee
// {
//     int id;
//     int salary;

// public:
//     void setId(void)
//     {
//         salary = 122;
//         cout << "Enter the id of employee" << endl;
//         cin >> id;
//     }

//     void getId(void)
//     {
//         cout << "The id of this employee is " << id << endl;
//     }
// };

// int main() {
//     Employee fb[4];
//     for (int i = 0; i < 4; i++) {
//         fb[i].setId();
//         fb[i].getId();
//     }
//     return 0;
// }

// passing object as functio Argument
//  #include<iostream>
//  using namespace std;

// class complex{
//     int a;
//     int b;

//     public:
//         void setData(int v1, int v2) {
//             a = v1;
//             b = v2;
//     }

//         void setDataBySum(complex o1, complex o2) {
//             a = o1.a + o2.a;
//             b = o1.b + o2.b;
//     }

//         void printNumber() {
//             cout<<"Your complex number is : " << a << " + " << b << "i" << endl;

//     }
// };

// int main()
// {
//     complex c1,c2,c3;
//     c1.setData(1,2);
//     c1.printNumber();

//     c2.setData(3,4);
//     c2.printNumber();

//     c3.setDataBySum(c1,c2);
//     c3.printNumber();

//     return 0;
// }

// lecture - 26
//  #include<iostream>
//  using namespace std;

// class Complex {
//     int a, b;
//     friend Complex sumComplex(Complex o1, Complex o2);
//     public:
//         void setNumber(int n1, int n2) {
//             a = n1;
//             b = n2;
//         }

//         void printNumber() {
//             cout << "Your number is " << a << "+" << b << "i" << endl;
//         }
// };

// Complex sumComplex(Complex o1, Complex o2) {
//     Complex o3;
//     o3.setNumber((o1.a + o2.a), (o1.b + o2.b));
//     return o3;
// }
// int main() {
//     Complex c1, c2, sum;
//     c1.setNumber(1, 4);
//     c1.printNumber();

//     c2.setNumber(5, 8);
//     c2.printNumber();

//     sum = sumComplex(c1, c2);
//     sum.printNumber();

//     return 0;
// }

// friends function in c++
//  #include<iostream>
//  using namespace std;

// class Complex {
//     int a, b;     //(private class members)
//     friend Complex sumComplex(Complex o1, Complex o2);
//     public:
//         void setNumber(int n1, int n2) {
//             a = n1;
//             b = n2;
//         }
//         void printNumber() {
//             cout<<"Your number is " << a << "+"<<b<<"i"<<endl;
//         }
// };

// Complex sumComplex(Complex o1, Complex o2) {
//     Complex o3;
//     o3.setNumber((o1.a + o2.a), (o1.b+o2.b));
//     return o3;
// }

// int main() {
//     Complex c1, c2, sum;
//     c1.setNumber(1,4);
//     c1.printNumber();

//     c2.setNumber(5,8);
//     c2.printNumber();

//     sum = sumComplex(c1, c2);
//     sum.printNumber();

//     return 0;
// }

// /* Properties of friend functions
// 1. Not in the scope of class
// 2. since it is not in the scope of the class, it cannot be called from the object of that class. c1.sumComplex() == Invalid
// 3. Can be invoked without the help of any object
// 4. Usually contans the objects as arguments
// 5. Can be declared inside public or private section of the class
// 6. It cannot access the members directly by their names and need object_name.member_name to access any member.

// */

// lecture no - 27

// friend class and member friend function in c++

// #include<iostream>
// using namespace std;

// class Complex;

// class Calculator{
// public:
//     int sumRealComplex(Complex, Complex);
//     int sumCompComplex(Complex, Complex);
// };

// class Complex
// {
//     int a, b;
//     // Individually declaring functions as friends
//      friend int Calculator ::sumRealComplex(Complex, Complex);
//      friend int Calculator ::sumCompComplex(Complex, Complex);

// public:
//     void setNumber(int n1, int n2)
//     {
//         a = n1;
//         b = n2;
//     }

//     void printNumber()
//     {
//         cout << "Your number is " << a << " + " << b << "i" << endl;
//     }
// };

// int Calculator ::sumRealComplex(Complex o1, Complex o2)
// {
//     return (o1.a + o2.a);
// }

// int Calculator ::sumCompComplex(Complex o1, Complex o2)
// {
//     return (o1.b + o2.b);
// }

// int main() {
//     Complex o1, o2;
//     o1.setNumber(1,4);
//     o2.setNumber(5,7);
//     Calculator calc;
//     int res = calc.sumRealComplex(o1,o2);
//     cout<<"The sum of real part of o1 and o2 is :" << res << endl;
//     int resc = calc.sumCompComplex(o1,o2);
//     cout<<"The sum of complex part of o1 and o2 is :" << resc << endl;

//     return 0;

// }

// lecture no - 28

// friend function simple example

// #include<iostream>
// using namespace std;

// class Y;

// class X{
//     int data;
//     public:
//         void setValue(int value){
//             data = value;
//         }
//     friend void add(X, Y);
// };

// class Y{
//     int num;
//     public:
//         void setValue(int value){
//             num = value;
//         }
//     friend void add(X, Y);

// };

// void add(X o1, Y o2){
//     cout<<"Summing data of x and y objects gives me : " << o1.data + o2.num;
// }

// int main() {
//     X a1;
//     a1.setValue(3);

//     Y b1;
//     b1.setValue(15);

//     add(a1,b1);
//     return 0;
// }

// to exchage the numbers using the classes
//  #include<iostream>
//  using namespace std;

// class c2;

// class c1{
//     int val1;
//     friend void exchange(c1 &, c2 &);
//     public:
//         void intdata(int a){
//             val1 = a;
//         }

//         void display(void){
//             cout<<val1<<endl;
//         }
// };

// class c2{
//     int val2;
//     friend void exchange(c1 &, c2 &);
//     public:
//         void intdata(int a){
//             val2 = a;
//         }
//         void display(void){
//             cout<< val2 << endl;
//         }
// };

// void exchange(c1 &x, c2 &y){
//     int temp = x.val1;
//     x.val1 = y.val2;
//     y.val2 = temp;
// }

// int main() {
//     c1 oc1;
//     c2 oc2;

//     oc1.intdata(34);
//     oc2.intdata(67);
//     exchange(oc1, oc2);

//     cout<<"The value of c1 after exchanging becomes :";
//     oc1.display();
//     cout<<"The value of c2 after exchanging becomes : ";
//     oc2.display();

//     return 0;
// }

// lecture no - 29
// constructor and distructure
//  #include<iostream>
//  using namespace std;

// class Complex{
//     int a, b;
//     public:
//     Complex(void);

//     void printNumber() //constructor declaration
//     {
//         cout<< "Your number is :" << a << "+" << b << "i" << endl;
//     }
// };

// Complex :: Complex(void){  //this is default constructor because have no parameters
//     a = 10;
//     b = 0;
//     cout<<"Hello  "; //any satement return in the constructor is printed
// }

// int main(){
//     Complex c;
//     c.printNumber();

//     return 0;
// }

// lecture no - 30
// parameterized constructor eg1
//  #include<iostream>
//  using namespace std;

// class Complex
// {
//     int a,b;

// public:
//     Complex(int, int); //construture

//     void printNumber()
//     {
//         cout<<"Your number is :" << a << " + " << b << " i " << endl;
//     }
// };

// Complex ::Complex(int x, int y)
// {
//     a = x;
//     b = y;
// }

// int main(){
//     Complex a(6,7);
//     a.printNumber();

//     Complex b = Complex(5,7);
//     b.printNumber();

//     return 0;
// }

// parametrized consturutor eg2
//  #include<iostream>
//  using namespace std;

// class Point{
//     int x,y;
//     public:
//         Point(int a, int b){
//             x = a;
//             y = b;
//         }

//         void displayPoint(){
//             cout<<"The point is ("<<x <<","<<y<<")"<<endl;
//         }
// };

// int main(){
//     Point p(1, 1);
//     p.displayPoint();

//     Point q(4,6);
//     q.displayPoint();

//     return 0;
// }

// lecture no - 31
// consturcture overloading
//  #include<iostream>
//  using namespace std;

// class Complex
// {
//     int a, b;

// public:
//     Complex(){
//         a = 0;
//         b =0;
//     }

//     Complex(int x, int y){
//         a = x;
//         b = y;
//     }

//     Complex(int x){
//         a = x;
//         b = 0;
//     }

//     void printNumber()
//     {
//         cout << "Your number is :" << a << " + " << b << "i" << endl;
//     }
// };

// int main()
// {
//     Complex c1(4,6);
//     c1.printNumber();

//     Complex c2(3);
//     c2.printNumber();

//     Complex c3;
//     c3.printNumber();

//     return 0;
// }

// lecture no - 32
// default constructor
//  #include<iostream>
//  using namespace std;

// class Simple{
//     int data1;
//     int data2;
//     int data3;

//     public:
//         Simple(int a, int b=9, int c=8){
//             data1 = a;
//             data2 = b;
//             data3 = c;
//         }
//         void printData();
//     };

// void Simple :: printData(){
//     cout<<"The value of data1, data2 and data3 is "<<data1<<", "<< data2<<" and "<< data3<<endl;
// }

// int main(){
//     Simple s(12,13);
//     s.printData();

//     return 0;
// }

// lecture - 33
//  #include<iostream>
//  using namespace std;

// class BankDeposit {
//     int principal;
//     int years;
//     float interestRate;
//     float returnValue;

// public:
//     BankDeposit() {}
//     BankDeposit(int p, int y, float r);   // r as decimal (e.g., 0.04)
//     BankDeposit(int p, int y, int r);     // r as percentage (e.g., 12)
//     void show();
// };

// BankDeposit::BankDeposit(int p, int y, float r) {
//     principal = p;
//     years = y;
//     interestRate = r;
//     returnValue = principal;
//     for (int i = 0; i < years; i++) {
//         returnValue *= (1 + interestRate);
//     }
// }

// BankDeposit::BankDeposit(int p, int y, int r) {
//     principal = p;
//     years = y;
//     interestRate = float(r) / 100;
//     returnValue = principal;
//     for (int i = 0; i < years; i++)
//     {
//         returnValue *= (1 + interestRate);
//     }
// }

// void BankDeposit::show() {
//     cout << "\nPrincipal amount was " << principal
//          << ". Return value after " << years
//          << " years is " << returnValue << endl;
// }

// int main() {
//     BankDeposit bd1, bd2;
//     int p, y;
//     float r;
//     int R;

//     cout << "Enter the value of p, y and r (decimal rate):" << endl;
//     cin >> p >> y >> r;
//     bd1 = BankDeposit(p, y, r);
//     bd1.show();

//     cout << "Enter the value of p, y and R (percentage rate):" << endl;
//     cin >> p >> y >> R;
//     bd2 = BankDeposit(p, y, R);
//     bd2.show();

//     return 0;
// }

// lecture - 34
// copy construtor

// #include<iostream>
// using namespace std;

// class Number{
//     int a;
//     public:
//         Number(){
//             a = 0;
//         }

//         Number(int num){
//             a = num;
//         }
//         // When no copy constructor is found, compiler supplies its own copy constructor
//         Number(Number &obj){
//             cout << "Copy constructor called !"<< endl;
//             a = obj.a;
//         }

//         void display(){
//             cout<<"The number for this object is " << a<<endl;
//         }
// };

// int main(){
//     Number x, y, z(43), z2;
//     x.display();
//     y.display();
//     z.display();

//     Number z1(z); //copy constructor invoked
//     z1.display();

//     z2 = z; //copy constructor not calles
//     z2.display();

//     Number z3 = z;  //copy constructor invoked
//     z3.display();

//     // z1 should exactly resemble z  or x or y

//     return 0;
// }

// lecture no - 35

// destroctor concept

// #include<iostream>
// using namespace std;

// int count = 0;

// class num{
//     public:
//         num(){
//             count++;
//             cout<<"This is the time when constructor is called for object number"<<count<<endl;
//         }

//         ~num(){
//             cout<<"This is the time when destructor is called for the object"<<count<<endl;
//             count--;
//         }
// };

// int main(){
//     cout<<"We are inside our main function"<<endl;
//     cout<<"Creating frist object n1"<<endl;
//     num n1;
//     {
//         cout<<"Entering this block"<<endl;
//         cout<<"creating two more objects"<<endl;
//         num n2, n3;
//         cout<<"Exiting this block"<<endl;
//     }
//     cout<<"Back to main"<<endl;

//     return 0;
// }

// lecture no - 36

// types of inheritance
// 1.single inheritaice
// 2.multipal inheritance
// 3.multilevel inheritance
// 4.hirearchical inheritance
// 5.hybrid inheritance

// lecture no -37
//  #include<iostream>
//  using namespace std;

// //Base Class
// class Employee
// {
// public:
//     int id;
//     float salary;
//     Employee(int inpId)
//     {
//         id = inpId;
//         salary = 34.0;
//     }
//     Employee(){}
// };

// //creating a progamer class derived from Employee Base class
// class Programmer : public Employee{
//     public:
//         int languageCode;
//         Programmer(int inpId)
//         {
//             id = inpId;
//             languageCode = 9;
//         }
//         void getData(){
//             cout<<id<<endl;
//         }
// };

// int main()
// {
//     Employee herry(1), riya(2);
//     cout << herry.salary << endl;
//     cout << riya.salary << endl;
//     Programmer skillF(10);
//     cout << skillF.languageCode << endl;
//     cout<< skillF.id << endl;
//     skillF.getData();

//     return 0;
// }

// lecture no - 38

// single inheritance

// #include<iostream>
// using namespace std;

// class Base{
//     int data1;
// public:
//     int data2;
//     void setData();
//     int getData1();
//     int getData2();
// };

// void Base ::setData() or setData(void)
// {
//     data1 = 10;
//     data2 = 20;
// }

// int Base::getData1()    //encapsulation  - It returns the value of data1 to whoever calls it.
// {
//     return data1;
// }

// int Base::getData2()      //: - used for the inheritance and :: - scope resolution oprator used for This tool (function) belongs to this toolbox (class)

// {
//     return data2;
// }

// class Derived : public Base{
//     //class is being derived publically
//     int data3;  //private by default

// public:
//     void process();
//     void display();
// };

// void Derived ::process()
// {
//     data3 = data2 * getData1();
// }

// void Derived ::display()
// {
//     cout << "Value of the data 1 is :" << getData1() << endl;  //here getData1() is used becaues it is private member and can not acess outside the class so we use the this
//     cout << "Value of data 2 is :" << data2 << endl;
//     cout << "Value of data 3 is : " << data3 << endl;
// }

// int main()
// {
//     Derived der;
//     der.setData();
//     der.process();
//     der.display();

//     return 0;
// }


// lecture no - 39

// protected Acess Modefires

// #include<iostream>
// using namespace std;

// class Base{
//     protected:
//         int a;
//     private:
//         int b;
// };

// class Derived: protected Base{

// };

// int main(){
//     Base b;
//     Derived d;
//     // cout<<d.a;   // Will not work since a is protected in both base as well as derived class

//     return 0;
// }

//                          Public Derivation      	Private Derivation    	Protected Derivation
// Private members          Not Inherited              	Not Inherited           Not Inherited
// Protected members        Protected                    	Private                 Protected
// Public members           Public	                        Private                 Protected

// LECTURE NO - 40

// Multi level inheritance
//  #include<iostream>
//  using namespace std;

// class Student{
//     protected:
//         int roll_number;
//     public:
//         void set_roll_number(int);
//         void get_roll_number(void);
// };

// void Student :: set_roll_number(int r){
//     roll_number = r;
// }

// void Student :: get_roll_number(){
//     cout << "The roll number is " << roll_number << endl;
// }

// class Exam: public Student{
//     protected:
//         float maths;
//         float physics;
//     public:
//         void set_marks(float, float);
//         void get_marks(void);
// };

// void Exam :: set_marks(float m1, float m2){
//     maths = m1;
//     physics = m2;
// }

// void Exam :: get_marks(){
//     cout<<"The marks obtained in maths are : " << maths << endl;
//     cout<<"The marks obtained in physics are : " << physics << endl;
// }

// class Result : public Exam{
//     float percentage;
//     public:
//         void display_result(){
//             get_roll_number();
//             get_marks();
//             cout<<"Your percentage is : " << (maths+physics)/2 << endl;
//                 }
// };

// int main()
// {
//     Result maithili;
//     maithili.set_roll_number(422);
//     maithili.set_marks(99.0,99.0);
//     maithili.display_result();

//     return 0;
// }

// /*note:
// if we are inherite B from A and C from B:[A-->B-->C]
// 1.A is the base class for B and B is the base class for c
// 2.A-->B-->C is called Inheritance path
// */

// lecture no - 41

// multipal inheritance
// #include <iostream>
// using namespace std;

// /*syntax
// class Derivedc: visibility-mode base1, visibility-mode base2
// {
// class body odf class "Derived"
// }
// */

// class Base1
// {
// protected:
//     int base1int;

// public:
//     void set_base1int(int a)
//     {
//         base1int = a;
//     }
// };

// class Base2
// {
// protected:
//     int base2int;

// public:
//     void set_base2int(int a)
//     {
//         base2int = a;
//     }
// };

// class Derived : public Base1, public Base2
// {
//     public:
//         void show(){
//             cout<<"The value of Base1 is : "<< base1int << endl;
//             cout<<"The value of Base2 is : "<< base2int << endl;
//             cout<<"The sum of these value is : "<< base1int + base2int << endl;
//         }
// };

// int main()
// {
//     Derived maithu;
//     maithu.set_base1int(45);
//     maithu.set_base2int(23);
//     maithu.show();

//     return 0;
// }

/*
the inherited derived class will look something like this:
Data members:
    base1int --> protected
    base2int --> protected

Member functions:
    set_base1int() --> public
    set_base2int() --> public
    set_show() --> public    
*/


//lecture no - 42
/*
Create 2 classes:
    1. SimpleCalculator - Takes input of 2 numbers using a utility function and performs +, -, *, / and displays the results using another function.
    2. ScientificCalculator - Takes input of 2 numbers using a utility function and performs any four scientific operations of your choice and displays the results using another function.

    Create another class HybridCalculator and inherit it using these 2 classes:
    Q1. What type of Inheritance are you using?
    Q2. Which mode of Inheritance are you using?
    Q3. Create an object of HybridCalculator and display results of the simple and scientific calculator.
    Q4. How is code reusability implemented?
*/

//lecture no - 43
//Ambiguity Resolution in inheritance in c++

// #include<iostream>
// using namespace std;

// class Base1{
//     public:
//         void greet(){
//             cout<<"How are you"<<endl;
//         }
// };

// class Base2{
//     public:
//         void greet(){
//             cout<<"I am fine"<<endl;
//         }
// };

// class Derived : public Base1, public Base2{
//     int a;
//     public:
//     void greet(){     //ambiguty resolution
//         Base1::greet();
//     }
// };

// int main()
// {
//     Base1 base1obj;
//     Base2 base2obj;

//     base1obj.greet();
//     base2obj.greet();

//     Derived d;
//     d.greet();

//     return 0;
// }


//lecture no - 44
//vertual base class

// 

//lecture no - 45
//example of vertual base class

// #include<iostream>
// using namespace std;

// /*
// student --> test
// student --> sport
// test --> result
// sport --> result
// */

// class Student{
//     protected:
//         int roll_no;
//     public:
//         void set_number(int a){
//             roll_no = a;
//     }    

//     void print_number(void){
//         cout<<"Your roll number is : "<<roll_no<<endl;
//     }
// };

// class Test : virtual public Student{
//     protected:
//         float math, physics;
//     public:
//         void set_marks(float m1, float m2) {
//             math = m1;
//             physics =  m2;
//         }   

//         void print_marks(void){
//             cout<<"Your result is here :"<<endl
//                 <<"Maths: "<<math<<endl
//                 <<"Physice: " <<physics<<endl;
//         }
// };

// class Sport : virtual public Student{
//     protected:
//         float score;
//     public:
//         void set_score(float sc){
//             score = sc;
//         }    

//         void print_score(void){
//             cout<<"Your PT score is : "<<score<<endl;
//         }
// };

// class Result : public Test, public Sport{
//     private:
//         float total;
//     public:
//         void display(void){
//             total = math + physics + score;
//             print_number();
//             print_marks();
//             print_score();
//             cout<<"Your total score is : "<<total<<endl;
//         }    
// };

// int main(){
//     Result maithu;
//     maithu.set_number(49);
//     maithu.set_marks(99,99.3);
//     maithu.set_score(99);
//     maithu.display();

//     return 0;
// }


//lecture no - 46
//theory in notebook
//constructor in derived class


//lecture no - 48
//constructor in derived class

// #include<iostream>
// using namespace std;

/*
case 1:
class B : publiic A{
    //order of execution of constructor -> frist A() then B()
};

case 2:
class A: public B, public C{
//order of excution of constructor -> B() THEN C() and A()
};

case3:
class A ; public B , virtual B{
    //order of excution is -> C() then B() and A().
};

*/

// class Base1{
//     int data1;
//     public:
//         Base1(int i){
//             data1 = i;
//             cout<<"Baes class cantructor is called"<<endl;
//         }

//         void printDataBase1(void){
//             cout<<"The value of data 1 is : "<<data1<<endl;
//         }
// };

// class Base2{
//     int data2;

// public:
//     Base2(int i){
//         data2 = i;
//         cout<<"Base class constructor is called "<<endl;
//     }    

//     void printDataBase2(void){
//         cout<<"The value od data 2 is : "<<data2<<endl;
//     }
// };


// class Derived: public Base1, public Base2{
//     int derived1, derived2;
//     public:
//         Derived(int a, int b, int c, int d): Base1(a), Base2(b){
//             derived1 = c;
//             derived2 = d;
//             cout<<"Derived  class constructor called "<<endl;
//         }

//         void printDataDerived(void){
//             cout<<"The value of derived1 is : "<< derived1 <<endl;
//             cout<<"THe value of derived2 is : "<< derived2 <<endl;
//         }
// };

// int main(){
//     Derived maithu(1,2,3,5);
//     maithu.printDataBase1();
//     maithu.printDataBase2();
//     maithu.printDataDerived();

//     return 0;
// }



//lecture no - 49
//initilization list in constructor

/*
Syntax for initilization list in constructor:
constructor (argument-list) : initilization-section
{
    assignment + other code;
}
*/

// #include<iostream>
// using namespace std;

// class Test
// {
//     int a;
//     int b;

// public:
//     Test(int i, int j) : a(i), b(j)
//     Test(int i, int j) : a(i), b(i+j)
//     Test(int i, int j) : a(i), b(i+j)
//     Test(int i, int j) : a(i), b(2 * j)
//     Test(int i, int j) : a(i), b(a + j)
//     Test(int i, int j) : b(j), a(i+b) --RED flag this will crete problem because a will be initilized first
//     {
//         cout<<"Constructor executed"<<endl;
//         cout<<"Value of a is : "<<a<<endl;
//         cout<<"Value of b is :"<<b<<endl;
//     }    
// };

// int main()
// {
//     Test t(4,3);

//     return 0;
// }


//lecture no - 50
//revisiting pointers: new and delete keywords in cpp

// #include<iostream>
// using namespace std;

// int main(){
//     int a = 4;
//     int* ptr = &a;
//     cout<<"THe value of a is : " <<*(ptr)<<endl;

//     return 0;
// }

// #include<iostream>
// using namespace std;

// int main(){
//     float *p = new float(49.09);
//     cout<<"The value at address p is : "<<*(p)<<endl;

//     return 0;
// }

// #include<iostream>
// using namespace std;

// int main()
// {
//     int *arr = new int[3];
//     arr[0] = 10;
//     arr[1] = 20;
//     arr[2] = 30;
//     cout<<"The value of arr[0] is : "<<arr[0]<<endl;
//     cout<<"The value of arr[1] is : "<<arr[1]<<endl;
//     cout<<"The value of arr[2] is : "<<arr[2]<<endl;

//     return 0;
// }

//delete keyword
// #include<iostream>
// using namespace std;

// int main(){
//     int *arr = new int [3];
//     arr[0] = 10;
//     arr[1] = 20;
//     arr[2] = 30;

//     delete[] arr;
//     cout<<"The vslue of arr[0] is "<<arr[0]<<endl;
//     cout<<"The value of arr[1] is"<<arr[1]<<endl;
//     cout<<"The vslue of srr[2] is : "<<arr[2]<<endl;

//     return 0;
// }



//lecture no - 51
//pointers to objects and arrow oprators in cpp

// #include<iostream>
// using namespace std;

// class Complex{
//     int real , imaginary;
//     public:
//         void getData(){
//             cout<<"The real part is : "<<real<<endl;
//             cout<<"The imaginary part is : "<<imaginary<<endl;
//         }

//         void setData(int a, int b){
//             real = a;
//             imaginary = b;
//         }
// };

// int main(){
//     //Complex c1;
//     //Complex *ptr = &c1;
//     Complex *ptr = new Complex;
//     //(*ptr).setData(1,34);   is exactly same as
//     ptr->setData(1,23);  //using arrow oprator

//     //(*ptr).getData();
//     ptr->getData();

//     //array of object
//     Complex *ptr1 = new Complex[4];
//     ptr1->setData(1,4);
//     ptr1->getData();

//     return 0;
// }

//lecture no -  52
//Arrat of objects using pointers

// #include<iostream>
// using namespace std;


// class ShopItem{
//     int id;
//     float price;
//     public:
//         void setdata(int a, float b){
//             id = a;
//             price = b;
//         }

//         void getData(void){      //it do not written anything so write void is optional
//             cout<<"Code of this item is : "<<id<<endl;
//             cout<<"Price of this item is : "<<price<<endl;
//         }
// };


// int main(){
//     int size = 2;
//     //int *ptr = &size;
//     //Shop *ptr = new Shop[34]

//     ShopItem *ptr = new ShopItem [size];
//     //ShopItem *ptr = ptr;
//     ShopItem *ptrTemp = ptr;
//     int p, i;
//     float q;
//     for (i = 0; i < size; i++)
//     {
//         cout<<"Enter Id and price of items "<< i+1<<endl;
//         cin>>p>>q;
//         ptr->setdata(p,q);
//         ptr++;
//     }

//     for (i=0;i < size; i++){
//         cout<<"Item number : "<<i+1<<endl;
//         ptrTemp->getData();
//         ptrTemp++;
//     }

//     return 0;
// }

//lecture no 52
//This pointer

// #include<iostream>
// using namespace std;

// class A{
//     int a;
//     public:
//         //A & setData(int a){
//         void setData(int a){
//             this->a = a;
//         }

//         void getData(){
//             cout<<"The value of a is : "<<a<<endl;
//         }
// };
// int main(){
//     A a;
//     a.setData(3);
//     a.getData();

//     return 0;
// }


////lecture no - 54
//polymorphism


//polymorphism
//-one name and multiple forms
//eg: function overloading, oprator overloading,virtual function 

/*polymorphism in c++ can be 2 types
1.compile time polymorphism (static polymorphism)
    complie time polymmorphism in c++ achived using:
    1.1 - function overloading
    1.2 - oprator overloading
2.Run time polymorpphism (dynmic polymorphism)
    run time polymorphism in c++ achived using:
    2.1 - virual functios

*/

//lecture no - 55
//pointers to Derived classes in c++
//base class pointer can point the derive class object

// #include<iostream>
// using namespace std;

// class BaseClass{
//     public:
//         int var_base;
//         void display(){
//             cout<<"Displaying Base class variable var_base : "<<var_base<<endl;
//         }
// };

// class DerivedClass : public BaseClass{
//     public:
//         int var_derived;
//         void display(){
//             cout<<"Displaying Base class varible var_base : "<<var_base<<endl;
//             cout<<"Displaying Derived class Variable var_derived : "<<var_derived<<endl;
//         }

// };

// int main(){
//     BaseClass * base_class_pointer;
//     BaseClass obj_base;
//     DerivedClass obj_derived;
//     base_class_pointer = &obj_derived;  //pointing base class pointer to derived class

//     base_class_pointer->var_base = 34;
//     //base_class_pointer->var_derived = 123; //will throw the error
//     base_class_pointer->display();

//     DerivedClass * derived_class_pointer;
//     derived_class_pointer = &obj_derived;
//     derived_class_pointer->var_base = 8978;
//     derived_class_pointer->var_derived = 90;
//     derived_class_pointer->display();

//     return 0;
// }


//lecture no - 56
//virtual function

// #include<iostream>
// using namespace std;

// class BaseClass{
//     public:
//         int var_base=1;
//         virtual void display(){
//             cout<<"Displaying Base class Variable var_base : "<<var_base<<endl;
//         }
// };

// class DerivedClass : public BaseClass{
//     public:
//         int var_derived=2;
//         void display(){
//             cout<<"Displaying Base class Variable var_base : "<<var_base<<endl;
//             cout<<"Displaying Derived class Variable var_derived : "<<var_derived<<endl;
//         }
// };

// int main(){
//     BaseClass * base_class_pointer;
//     BaseClass obj_base;
//     DerivedClass obj_derived;

//     base_class_pointer = &obj_derived;
//     base_class_pointer->display();


//     return 0;
// }

//

//lecture no - 58 
//virtual function 

// #include<iostream>
// using namespace std;

// class CWH{
//     protected:
//         string title;
//         float rating;
//     public:
//         CWH(string s, float r){   
//             title = s;
//             rating = r; 
//     }
//     virtual void display(){}
// };

// class CWHVideo : public CWH{
//     int videoLength;
//     public:
//         CWHVideo(string s, float r, int vl): CWH(s, r){
//             videoLength = vl;
//         }
//         void display(){
//             cout<<"This is an amazing video with title "<<title<<endl;
//             cout<<"Ratings : "<<rating<<" out of 5 stars "<<endl;
//             cout<<"Length of this video is : "<<videoLength<<" minutes "<<endl;
//         }
// };

// class CWHText : public CWH{
//     int words;
//     public:
//         CWHText(string s, float r, int wc) : CWH(s,r){
//             words = wc;
//         }

//         void display(){
//             cout<<"THis is an amazing text tutorial with title"<<title<<endl;
//             cout<<"Ratings of this text tutorial : "<<rating <<"out of 5 stars"<<endl;
//             cout<<"No of words in this text tutorial is : "<<words<<" words"<<endl;
//         }
// };

// int main(){
//     string title;
//     float rating , vlen;
//     int words;

//     //for code with harry video
//     title = "Django Tutorial ";
//     vlen = 2.33;
//     rating = 5;
//     CWHVideo djVideo(title, rating , vlen);

//     title = " Django tutorial Text";
//     words = 445;
//     rating = 3.2;
//     CWHText djText(title, rating, words);

//     CWH* tuts[2];
//     tuts[0] = &djVideo;
//     tuts[1] = &djText;

//     tuts[0] -> display();
//     tuts[1] -> display();

//     return 0;
// }

//lecture no - 58

