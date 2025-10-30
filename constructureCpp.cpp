#include<iostream>
#include<string>
using namespace std;

class Con{
    public:
        string name;
        int age;
        float weight;
        Con(string name, int age, float weight){
            this->name = name;
            this->age = age;
            this->weight = weight;
        }
        Con(const Con &cpy){
             name = cpy.name+"tza";
             age = cpy.age+1;
             weight = cpy.weight+1.1;
        }
        void display(){
            cout<<name<<endl;
            cout<<age<<endl;
            cout<<weight<<endl;
        }
};

int main(){

    Con con("Zypher ", 25, 45.55);
    Con con1=con;
    cout<<"Normal Display"<<endl;
    con.display();
    cout<<endl<<"Copy Display"<<endl;
    con1.display();
    return 0;
}
