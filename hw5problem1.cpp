#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Vehicle {
protected:
    string brand;
    string model;

public:
    Vehicle(string brand = "Bus", string model = "School"){
        this->brand = brand;
        this->model = model;
    }
       virtual void startEngine() {
        cout << brand << " " << model << "'s engine started." << endl;
    }
};
class Car : public Vehicle {
private:
    int num_doors;
public:
    Car(string brand = "Volkswagen", string model = "Atlas", int num_doors = 4) : Vehicle(brand, model){
        this->num_doors = num_doors;
    }
    void startEngine() override {
        cout << brand << " " << model << " (" << num_doors << " doors) engine started." << endl;
    }
};
class Motorcycle : public Vehicle {
private: 
    bool has_sidecar;
public:
    Motorcycle(string brand = "Harley-Davidson", string model = "Cycle", bool has_sidecar = true): Vehicle(brand,model){
        this->brand = brand;
        this->model = model;
        this->has_sidecar = has_sidecar;
    }
    void startEngine() {
        cout << brand << " " << model << " " << "sidecar = " << has_sidecar<<  " engine started." << endl;
    }
};
int main() {
    Vehicle Vehicle1("Bus", "School");
    Car Car1("Volkswagen", "Atlas", 4);
    Motorcycle Motorcycle1("Harley-Davidson", "Cycle", true);

    vector<Vehicle*> vehicles;
    vehicles.push_back(new Vehicle);
    vehicles.push_back(new Car);
    vehicles.push_back(new Motorcycle);

    for (Vehicle* s: vehicles) {
        s->startEngine();
        delete s;
    }
    cout << "\n\n";
    Vehicle1.startEngine();
    Car1.startEngine();
    Motorcycle1.startEngine();
    return 0;
}