#pragma once
#include <iostream>
#include <cstring>
using namespace std;

class Person {
private:
    char* fullName;
    int age;

public:
    Person();
    Person(const char* name, int a);
    Person(const Person& other);
    ~Person();

    Person& operator=(const Person& other);

    void showInfo() const;
};

class Apartment {
private:
    Person* residents;
    int residentCount;

public:
    Apartment();
    Apartment(Person* persons, int count);
    Apartment(const Apartment& other);
    ~Apartment();

    Apartment& operator=(const Apartment& other);

    void showInfo() const;
};

class Building {
private:
    Apartment* apartments;
    int apartmentCount;
    char* address;

public:
    Building();
    Building(const char* addr, Apartment* apts, int count);
    Building(const Building& other);
    ~Building();

    Building& operator=(const Building& other);

    void showInfo() const;
};

