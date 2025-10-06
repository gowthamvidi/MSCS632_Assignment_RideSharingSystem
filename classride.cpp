#include <bits/stdc++.h>
using namespace std;

struct Ride {
    string id, from, to; double miles;
    Ride(string i,string f,string t,double m):id(i),from(f),to(t),miles(m){}
    virtual ~Ride()=default;
    virtual double fare() const =0;
    virtual string type() const =0;
    virtual void details() const {
        cout<<'['<<type()<<"] "<<id<<": "<<from<<" -> "<<to
            <<" ("<<miles<<" mi)  $"<<fixed<<setprecision(2)<<fare()<<"\n";
    }
};

struct StandardRide: Ride{
    using Ride::Ride;
    double fare() const override { return 1.00 + 1.25*miles; }
    string type()  const override { return "Standard"; }
};
struct PremiumRide: Ride{
    using Ride::Ride;
    double fare() const override { return max(8.0, 2.50 + 2.10*miles); }
    string type()  const override { return "Premium"; }
};

class Driver {
    string id,name; double rating;
    vector<shared_ptr<Ride>> rides; // encapsulated
public:
    Driver(string i,string n,double r):id(i),name(n),rating(r){}
    void addRide(shared_ptr<Ride> r){ rides.push_back(r); }
    void info() const{
        cout<<"Driver "<<name<<" ("<<id<<", "<<rating<<")\n";
        double total=0; for(auto& r:rides){ r->details(); total+=r->fare(); }
        cout<<"Earnings: $"<<fixed<<setprecision(2)<<total<<"\n\n";
    }
};

class Rider {
    string id,name;
    vector<shared_ptr<Ride>> req; // encapsulated
public:
    Rider(string i,string n):id(i),name(n){}
    void request(shared_ptr<Ride> r){ req.push_back(r); }
    void history() const{
        cout<<"Rider "<<name<<" ("<<id<<") history:\n";
        for(auto& r:req) r->details();
        cout<<"\n";
    }
};

int main(){
    auto r1=make_shared<StandardRide>("R1","Downtown","Airport",12.3);
    auto r2=make_shared<PremiumRide>("R2","Mall","Stadium",3.1);
    auto r3=make_shared<PremiumRide>("R3","Campus","Museum",6.8);
    auto r4=make_shared<StandardRide>("R4","Hotel","Center",1.9);

    vector<shared_ptr<Ride>> all={r1,r2,r3,r4}; // polymorphic list
    cout<<"All rides:\n"; for(auto& r:all) r->details(); cout<<"\n";

    Driver d("D42","Akhil",4.9); d.addRide(r1); d.addRide(r3); d.info();
    Rider  u("U7","Aravind");    u.request(r2); u.request(r4); u.history();
}
