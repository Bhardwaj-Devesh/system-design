#include<bits/stdc++.h>
using namespace std;

// Interface / << abstract>>
class Transport{
    public:
        virtual void drive() = 0; // pure virtual function
        virtual ~Transport(){};
};

class Truck : public Transport{
    public:
        void drive() override{
            cout<<"Truck drives on road"<<endl;
        }
};

class Ship : public Transport{
    public: 
        void drive() override{
            cout<<"Ship drives on sea"<<endl;
        }
};

// Now the factory interface 
// because subclass can decide which class object to create according to the need

class TransportFactory{
    public:
        virtual Transport* createTransport() = 0; // pure virtual function
};

class SeaTransport : public TransportFactory{

    Transport* createTransport() override{
        return new Ship;
    }
};

class RoadTransport : public TransportFactory{

    Transport* createTransport() override{
        return new Truck;
    }
};


int main(){
    TransportFactory* transportFactory = new SeaTransport();
    Transport* ship = transportFactory->createTransport();
    ship->drive();
}