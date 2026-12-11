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

