#include "Person.h"

int main() {

    Person s1("Andrii Melnyk", 20);
    Person s2("Oksana Koval", 19);
    Person s3("Dmytro Shevchenko", 21);
    Person s4("Iryna Sydorenko", 22);
    Person s5("Taras Bondarenko", 20);
    Person s6("Maria Hnatenko", 19);


    Person apt1Residents[] = { s1, s2 };
    Person apt2Residents[] = { s3, s4 };
    Person apt3Residents[] = { s5, s6 };

    Apartment a1(apt1Residents, 2);
    Apartment a2(apt2Residents, 2);
    Apartment a3(apt3Residents, 2);

    Apartment buildingApts[] = { a1, a2, a3 };

    Building b1("Student Dormitory #3, Kyiv", buildingApts, 3);

    cout << "=== Original Building ===" << endl;
    b1.showInfo();

    cout << "\n=== Copied Building (using copy constructor) ===" << endl;
    Building b2 = b1;
    b2.showInfo();

    return 0;
}
