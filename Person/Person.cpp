#include "Person.h"

Person::Person() : fullName(nullptr), age(0) {}

Person::Person(const char* name, int a) {
    size_t len = strlen(name) + 1;
    fullName = new char[len];
    strcpy_s(fullName, len, name);
    age = a;
}

Person::Person(const Person& other) {
    size_t len = strlen(other.fullName) + 1;
    fullName = new char[len];
    strcpy_s(fullName, len, other.fullName);
    age = other.age;
}

Person::~Person() {
    delete[] fullName;
}

Person& Person::operator=(const Person& other) {
    if (this != &other) {
        delete[] fullName;
        size_t len = strlen(other.fullName) + 1;
        fullName = new char[len];
        strcpy_s(fullName, len, other.fullName);
        age = other.age;
    }
    return *this;
}

void Person::showInfo() const {
    cout << "Name: " << fullName << ", Age: " << age << endl;
}

Apartment::Apartment() : residents(nullptr), residentCount(0) {}

Apartment::Apartment(Person* persons, int count) {
    residentCount = count;
    residents = new Person[residentCount];
    for (int i = 0; i < residentCount; ++i)
        residents[i] = persons[i];
}

Apartment::Apartment(const Apartment& other) {
    residentCount = other.residentCount;
    residents = new Person[residentCount];
    for (int i = 0; i < residentCount; ++i)
        residents[i] = other.residents[i];
}

Apartment::~Apartment() {
    delete[] residents;
}

Apartment& Apartment::operator=(const Apartment& other) {
    if (this != &other) {
        delete[] residents;
        residentCount = other.residentCount;
        residents = new Person[residentCount];
        for (int i = 0; i < residentCount; ++i)
            residents[i] = other.residents[i];
    }
    return *this;
}

void Apartment::showInfo() const {
    cout << "  Apartment has " << residentCount << " residents:" << endl;
    for (int i = 0; i < residentCount; ++i) {
        cout << "   ";
        residents[i].showInfo();
    }
}

Building::Building() : apartments(nullptr), apartmentCount(0), address(nullptr) {}

Building::Building(const char* addr, Apartment* apts, int count) {
    size_t len = strlen(addr) + 1;
    address = new char[len];
    strcpy_s(address, len, addr);

    apartmentCount = count;
    apartments = new Apartment[apartmentCount];
    for (int i = 0; i < apartmentCount; ++i)
        apartments[i] = apts[i];
}

Building::Building(const Building& other) {
    size_t len = strlen(other.address) + 1;
    address = new char[len];
    strcpy_s(address, len, other.address);

    apartmentCount = other.apartmentCount;
    apartments = new Apartment[apartmentCount];
    for (int i = 0; i < apartmentCount; ++i)
        apartments[i] = other.apartments[i];
}

Building::~Building() {
    delete[] address;
    delete[] apartments;
}

Building& Building::operator=(const Building& other) {
    if (this != &other) {
        delete[] address;
        delete[] apartments;

        size_t len = strlen(other.address) + 1;
        address = new char[len];
        strcpy_s(address, len, other.address);

        apartmentCount = other.apartmentCount;
        apartments = new Apartment[apartmentCount];
        for (int i = 0; i < apartmentCount; ++i)
            apartments[i] = other.apartments[i];
    }
    return *this;
}

void Building::showInfo() const {
    cout << "Building address: " << address << endl;
    cout << "Contains " << apartmentCount << " apartments." << endl;
    for (int i = 0; i < apartmentCount; ++i) {
        cout << " Apartment #" << i + 1 << ":" << endl;
        apartments[i].showInfo();
    }
}
