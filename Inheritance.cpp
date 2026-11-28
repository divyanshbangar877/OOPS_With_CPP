#include<iostream>
using namespace std; 

class TwoWheeler{
    public:
    int speed;
    int mileage;
    string engine;

    TwoWheeler(){
        speed=100;
        mileage=50;
        engine="110cc";
        
cout<<"1st const called"<<endl;
    }
    ~TwoWheeler(){
        cout<<"1st desc called"<<endl;
    }
    void cityRiding(){
        cout<<"comfortable for city Riding"<<endl;
    }
};
class Bike : protected TwoWheeler{
    public:
    string name;
    string brand;
    Bike(){
        name="Pulsar n160ss 4v";
        brand="Bajaj";
        
cout<<"2rd const called"<<endl;
    }
    void print(){
        cout<<"speed is "<<speed<<endl;
        cout<<"mileage is"<<mileage<<endl;
        cout<<"engine is"<<engine<<endl;
        cityRiding();
    }
    
    ~Bike(){
        cout<<"2nd desctructor called"<<endl;
    }

    void features(){
        cout<<"It have dual abs"<<endl;
    }
    void seatType(){
        cout<<"It have both single & split seat "<<endl;
    }

};

class Bike2v : public Bike{
    public:
    string disc;
    bool Tcs;
    Bike2v(){
        disc="It have 2 disc";
        Tcs=false;
cout<<"3rd const called"<<endl;

    }
    ~Bike2v(){
        cout<<"3d desc called"<<endl;
    }

    void Effecient(){
        cout<<"It have 45+ mileaeg";
        
    }
    void Tyres(){
        cout<<"It have mrf tyres";
    }
};

int main(){
    Bike2v p1;
p1.print();
    
p1.Tyres();
p1.Effecient();
    return 0;
}