#include<bits/stdc++.h>
using namespace std;

// <<abstract>>
class Payments{
    public:
        virtual void pay() = 0;
};

class UPI : public Payments{
    public: 
        void pay(){
            cout<<"Payment by UPI"<<endl;
        }
};
class NetBanking : public Payments{
    public:
        void pay(){
            cout<<"Payment through net banking"<<endl;
        }
};

// now factory Method which is responsible to create the object

class PaymentProcessor{
    public:
        virtual Payments* createPayment() = 0; // pure virtaul function
        void processPayment(){
            Payments* payment = createPayment();
            payment->pay();
        }

};

class UPIPaymentProcessor : public PaymentProcessor{
    public:
        Payments* createPayment(){
            return new UPI;
        }
};

class NetBankingPaymentProcessor: public PaymentProcessor{
    public:
        Payments* createPayment(){
            return new NetBanking;
        }
};


int main(){
    PaymentProcessor * paymentProcessor = new NetBankingPaymentProcessor();
    paymentProcessor->processPayment();
    return 0;
}
