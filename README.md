# OOP-ASSIGNMENT-12-12

1. Friend Function
A friend function is a function that is not a member of a class but is allowed to access its private and protected members. It is declared inside the class with the keyword friend

Code

#include<iostream>
using namespace std;
/*
1 + 4i
3 + 7i
------
4 + 11i
*/
class Complex{         
    private:
    int a, b;

    public:
        void setNumber(int n1, int n2){

              a = n1;
              b = n2;
        }
        
    //Friend Function
    /*Below line means that non member - sumComplex function is allowed to do
    anything with the private class member data
    */
    
        friend Complex sumComplex(Complex o1, Complex o2);
        void printNumber(){
            cout<<"Your Number is " << a <<" + " << b <<"i"<<endl ;
        }
};

Complex sumComplex(Complex o1, Complex o2){
    Complex o3;
    o3.setNumber(( o1.a + o2.a) , (o1.b + o2.b));
    return o3;
}

int main(){
    Complex c1,c2,sum;
    c1.setNumber(1,4);
    c1.printNumber();

    c2.setNumber(3,7);
    c2.printNumber();

    sum = sumComplex(c1,c2);
    sum.printNumber();
    return 0;
}

Properties of friend function

1. not in the scope of class
2. since it is not in the scope of the class ,it cannot be called from the object of that class.c1.sumComplex()==invalid
3. can be invoked without the help of any object
4. usually contains the objects of the arguement 
5. can be declared inside private and public section of the class
6. it cannot access the member directly by treir names and need  object_name.member_name to access any member



2. Operator Overloading

Operator overloading lets you give an existing operator (+, -, ==, <<, etc.) a special meaning for user-defined types (classes). It is a form of compile-time polymorphism


Code:
#include<iostream>
using namespace std;
/*
1 + 4i
3 + 7i
------
4 + 11i
*/
class Complex{         
    private:
    int a, b;

    public:
        void setNumber(int n1, int n2){

              a = n1;
              b = n2;
        }
        
    
        void printNumber(){
            cout<<"Your Number is " << a <<" + " << b <<"i"<<endl ;
        }
    //SPECIAL FUNCTION
    // operator overloading syntax
    Complex operator +(Complex c){

        Complex temp;
        temp.a = a + c.a;
        temp.b = b + c.b;
        return temp;
    }


};


int main(){
    Complex c1,c2,sum;   //printing complex number
    c1.setNumber(1,4);
    c1.printNumber();

    c2.setNumber(3,7);
    c2.printNumber();

    Complex c3;
    c3=sum;
    sum=c1+c2;     // sum(c3)=c1.add(c2)


    
    sum.printNumber();
    return 0;
}




Characteristics
1.	Uses the keyword operator followed by the operator symbol.
2.	Can be done as a member function or a friend (non-member) function.
3.	Only existing operators can be overloaded. You cannot create new ones (like **).
4.	The precedence, associativity and number of operands do not change.
5.	At least one operand must be a user-defined type. You cannot change int + int.
6.	Meaning of built-in types cannot be changed.
7.	It does not change the original operands unless written to (for example, ++).
8.	Overloaded operators can be called explicitly: a.operator+(b).



