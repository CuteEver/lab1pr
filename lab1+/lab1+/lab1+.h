

#ifndef APARTMENT_H
#define APARTMENT_H

#include <iostream>
#include <string>
#include <vector>

class Apartment {
private:
    // Поля даних
    int id;                   
    int number;               
    double area;              
    int floor;                
    int numRooms;             
    std::string street;    
    bool hasSunSide;          
    bool isCornerApartment;   

public:
    

    
    Apartment();

   
    Apartment(int id, int number, double area, int floor, int numRooms,
        const std::string& street, bool hasSunSide, bool isCornerApartment);

   
    Apartment(const Apartment& other);

  
    ~Apartment();

   
    int getId() const { return id; }
    int getNumber() const { return number; }
    double getArea() const { return area; }
    int getFloor() const { return floor; }
    int getNumRooms() const { return numRooms; }
    std::string getStreet() const { return street; }
    bool getHasSunSide() const { return hasSunSide; }
    bool getIsCornerApartment() const { return isCornerApartment; }

   
    void setArea(double newArea) { area = newArea; }
    void setStreet(const std::string& newStreet) { street = newStreet; }

   
    void displayInfo() const;
};
