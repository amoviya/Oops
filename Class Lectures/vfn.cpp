#include<iostream>
using namespace std;
class base{
    public:
   virtual void get_details(){
        cout<< "from base "<<endl;
    
    }
};
class derived: public base{
    public:
     void get_details(){
        cout<<"from derived "<<endl;
    }
};
int main(){
    base*b1 = new base;
    derived*d1 = new derived; 
    d1-> get_details();
    d1 = (derived*)b1;
    d1->get_details();
    return 0;
}