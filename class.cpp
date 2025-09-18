#include<bits/stdc++.h>
#include<string>

using namespace std;

class Car {
    public :
        Car(string name){
            setName(name);
        }
        void setName(string name) {
            this->name = name;
        }
        string getName() {
            return name;
        }
    private :
        string name;
};

int main(){
    Car car1("BMW");
    cout<<car1.getName();


    return 0;
}