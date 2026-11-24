
#include <iostream>
#include <string>
using namespace std;

// Base Class
class Vehicle
{
private:
    int vehicleID, year;
    string manufacturer, model;
    static int totalVehicles;

public:
    Vehicle()
    {
        vehicleID = 0;
        year = 0;
        manufacturer = "Unknown";
        model = "Unknown";
        totalVehicles++;
    }

    Vehicle(int id, string m, string mod, int y)
    {
        vehicleID = id;
        manufacturer = m;
        model = mod;
        year = y;
        totalVehicles++;
    }

    virtual ~Vehicle()
    {
        totalVehicles--;
    }

    int getID() { return vehicleID; }
    int getYear() { return year; }
    string getManufacturer() { return manufacturer; }
    string getModel() { return model; }

    void setID(int id) { vehicleID = id; }
    void setYear(int y) { year = y; }
    void setManufacturer(string m) { manufacturer = m; }
    void setModel(string m) { model = m; }

    static int getTotal()
    {
        return totalVehicles;
    }

    virtual void display()
    {
        cout << "\nID           : " << vehicleID;
        cout << "\nManufacturer : " << manufacturer;
        cout << "\nModel        : " << model;
        cout << "\nYear         : " << year;
    }
};

int Vehicle::totalVehicles = 0;


// Single Inheritance
class Car : public Vehicle
{
private:
    string fuelType;

public:
    Car(int id, string m, string mod, int y, string f)
        : Vehicle(id, m, mod, y)
    {
        fuelType = f;
    }

    string getFuel() { return fuelType; }
    void setFuel(string f) { fuelType = f; }

    void display() override
    {
        cout << "\n--- Car Details ---";
        Vehicle::display();
        cout << "\nFuel Type    : " << fuelType << endl;
    }
};


// Multilevel Inheritance
class ElectricCar : public Car
{
private:
    double batteryCapacity;

public:
    ElectricCar(int id, string m, string mod, int y,
                string f, double b)
        : Car(id, m, mod, y, f)
    {
        batteryCapacity = b;
    }

    double getBattery() { return batteryCapacity; }
    void setBattery(double b) { batteryCapacity = b; }

    void display() override
    {
        cout << "\n--- Electric Car Details ---";
        Vehicle::display();
        cout << "\nFuel Type        : " << getFuel();
        cout << "\nBattery Capacity : " << batteryCapacity << " kWh\n";
    }
};


// Multilevel Inheritance
class SportsCar : public ElectricCar
{
private:
    double topSpeed;

public:
    SportsCar(int id, string m, string mod, int y,
              string f, double b, double s)
        : ElectricCar(id, m, mod, y, f, b)
    {
        topSpeed = s;
    }

    double getSpeed() { return topSpeed; }
    void setSpeed(double s) { topSpeed = s; }

    void display() override
    {
        cout << "\n--- Sports Car Details ---";
        Vehicle::display();
        cout << "\nFuel Type        : " << getFuel();
        cout << "\nBattery Capacity : " << getBattery() << " kWh";
        cout << "\nTop Speed        : " << topSpeed << " km/h\n";
    }
};


// Hierarchical Inheritance
class Sedan : public Car
{
public:
    Sedan(int id, string m, string mod, int y, string f)
        : Car(id, m, mod, y, f) {}

    void display() override
    {
        cout << "\n--- Sedan Details ---";
        Vehicle::display();
        cout << "\nFuel Type : " << getFuel() << endl;
    }
};


// Hierarchical Inheritance
class SUV : public Car
{
public:
    SUV(int id, string m, string mod, int y, string f)
        : Car(id, m, mod, y, f) {}

    void display() override
    {
        cout << "\n--- SUV Details ---";
        Vehicle::display();
        cout << "\nFuel Type : " << getFuel() << endl;
    }
};


// Second Base Class
class Aircraft
{
private:
    double flightRange;

public:
    Aircraft(double r)
    {
        flightRange = r;
    }

    double getRange() { return flightRange; }
    void setRange(double r) { flightRange = r; }
};


// Multiple Inheritance
class FlyingCar : public Car, public Aircraft
{
public:
    FlyingCar(int id, string m, string mod, int y,
              string f, double r)
        : Car(id, m, mod, y, f), Aircraft(r) {}

    void display() override
    {
        cout << "\n--- Flying Car Details ---";
        Vehicle::display();
        cout << "\nFuel Type    : " << getFuel();
        cout << "\nFlight Range : " << getRange() << " km\n";
    }
};


// Vehicle Registry
class VehicleRegistry
{
private:
    Vehicle* vehicles[100];
    int count;

public:
    VehicleRegistry()
    {
        count = 0;
    }

    void addVehicle(Vehicle* v)
    {
        if (count >= 100)
        {
            cout << "\nRegistry is full!";
            delete v;
            return;
        }

        for (int i = 0; i < count; i++)
        {
            if (vehicles[i]->getID() == v->getID())
            {
                cout << "\nVehicle ID already exists!";
                delete v;
                return;
            }
        }

        vehicles[count++] = v;
        cout << "\nVehicle added successfully!";
    }

    void displayAll()
    {
        if (count == 0)
        {
            cout << "\nNo vehicles found!";
            return;
        }

        for (int i = 0; i < count; i++)
            vehicles[i]->display();

        cout << "\nTotal Vehicles: " << count;
    }

    void searchVehicle(int id)
    {
        for (int i = 0; i < count; i++)
        {
            if (vehicles[i]->getID() == id)
            {
                cout << "\nVehicle Found!";
                vehicles[i]->display();
                return;
            }
        }

        cout << "\nVehicle not found!";
    }

    ~VehicleRegistry()
    {
        for (int i = 0; i < count; i++)
            delete vehicles[i];
    }
};


// Main Function
int main()
{
    VehicleRegistry registry;
    int choice, id, year;
    string manufacturer, model, fuel;
    double battery, speed, range;

    do
    {
        cout << "\n\n===== VEHICLE REGISTRY SYSTEM =====";
        cout << "\n1. Add Car";
        cout << "\n2. Add Electric Car";
        cout << "\n3. Add Sports Car";
        cout << "\n4. Add Sedan";
        cout << "\n5. Add SUV";
        cout << "\n6. Add Flying Car";
        cout << "\n7. Display All Vehicles";
        cout << "\n8. Search Vehicle by ID";
        cout << "\n9. Total Vehicles";
        cout << "\n0. Exit";
        cout << "\nEnter Choice: ";
        cin >> choice;

        if (choice >= 1 && choice <= 6)
        {
            cout << "\nEnter Vehicle ID: ";
            cin >> id;
            cout << "Enter Manufacturer: ";
            cin >> manufacturer;
            cout << "Enter Model: ";
            cin >> model;
            cout << "Enter Year: ";
            cin >> year;
            cout << "Enter Fuel Type: ";
            cin >> fuel;

            switch (choice)
            {
                case 1:
                    registry.addVehicle(
                        new Car(id, manufacturer, model, year, fuel));
                    break;

                case 2:
                    cout << "Enter Battery Capacity: ";
                    cin >> battery;
                    registry.addVehicle(
                        new ElectricCar(id, manufacturer, model,
                                        year, fuel, battery));
                    break;

                case 3:
                    cout << "Enter Battery Capacity: ";
                    cin >> battery;
                    cout << "Enter Top Speed: ";
                    cin >> speed;
                    registry.addVehicle(
                        new SportsCar(id, manufacturer, model,
                                      year, fuel, battery, speed));
                    break;

                case 4:
                    registry.addVehicle(
                        new Sedan(id, manufacturer, model, year, fuel));
                    break;

                case 5:
                    registry.addVehicle(
                        new SUV(id, manufacturer, model, year, fuel));
                    break;

                case 6:
                    cout << "Enter Flight Range: ";
                    cin >> range;
                    registry.addVehicle(
                        new FlyingCar(id, manufacturer, model,
                                      year, fuel, range));
                    break;
            }
        }
        else if (choice == 7)
        {
            registry.displayAll();
        }
        else if (choice == 8)
        {
            cout << "\nEnter Vehicle ID: ";
            cin >> id;
            registry.searchVehicle(id);
        }
        else if (choice == 9)
        {
            cout << "\nTotal Vehicles: " << Vehicle::getTotal();
        }
        else if (choice == 0)
        {
            cout << "\nThank you!";
        }
        else
        {
            cout << "\nInvalid Choice!";
        }

    } while (choice != 0);

    return 0;
}
