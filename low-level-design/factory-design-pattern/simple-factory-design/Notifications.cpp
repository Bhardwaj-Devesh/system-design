#include<bits/stdc++.h>
using namespace std;

// <<abstract>> / <<interface>>
class Notifications{
    public: 
        virtual void send() = 0; // pure virtual function
        virtual ~Notifications() {};
};

// concreate Product 1
class SMSNotifications : public Notifications{
    public:
        void send() override{
            cout<<"SMS Notification Send"<<endl;
        }
};

// concrest product 2
class EmailNotifications : public Notifications{
    public: 
        void send() override{
            cout<<"Email Notification send"<<endl;
        }
};


// Factory Class => which decides which object to create 
class NotificationFactory{
    public:
        static Notifications* createNotification(string type){
            if(type == "SMS"){
                return new SMSNotifications;
            }else if(type == "EMAIL"){
                return new EmailNotifications;
            }else {
                throw invalid_argument("invalid type");
            }
        }
};


int main(){
    Notifications* sms = NotificationFactory::createNotification("SMS");
    sms->send();
    
    Notifications* email = NotificationFactory::createNotification("EMAIL");
    email->send();
    return 0;
}



