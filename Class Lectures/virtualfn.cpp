#include<iostream>
using namespace std;
class animal {  // abstract class
    public:
    virtual void getdetails()
    {
        cout<<"hello from animal's world"<<endl;
    } // pure virtual function
};
class tiger : public animal{
    public:
    void getdetails(){
        cout<<"tiger class "<<endl;
    }
};
class horse : public animal{
    public:
    void getdetails(){
        cout<<"horse class"<<endl;
    }
};
class lion : public animal{
    public:
    //void getdetails();
};
class cats : public tiger{
    public:
    void getdetails(){
        cout<<"cats are funny"<<endl;

    }
};
int main(){
    animal*a1 =new tiger;
    animal*h1 = new horse;
    animal*c1 = new cats;
    a1->getdetails();
    h1->getdetails();
    c1->getdetails(); // overrides abstract class getdetails 
    return 0;
}