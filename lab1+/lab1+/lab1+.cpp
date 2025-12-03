
#include "lab1+.h"
#include <iostream>
using namespace std;
int main() {

    Apartment apt1(101, 5, 85.5, 3, 3, "Shevchenka Str.", true, false);

    Apartment apt_default;
  
    Apartment apt_copy = apt1;
  
    cout << "\n--- Displaying Information ---\n";
    apt1.displayInfo();
    apt_default.displayInfo(); 
    apt_copy.displayInfo();    

    cout << "\n--- Updating apt_default ---\n";
    apt_default.setStreet("Kyivska Str.");
    apt_default.setArea(45.0);
    apt_default.displayInfo();

    cout << "\n--- End of Program ---\n";
   
    return 0;
}