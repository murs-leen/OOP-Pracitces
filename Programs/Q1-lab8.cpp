#include<iostream>
#include<string>
#include<cstring>
using namespace std;

class Address{
    public:
    char* streetName,*cityName,*countryName, *phoneNo;
    int houseNumber,postalCode;
    Address(const char* street = "Markyo Street",const char* city = "New York", const char* country = "England",const char* ph = "04222222",int house = 7645,int code = 54000){
        cout<<"Address Construtor called \n";
        streetName = new char[strlen(street) + 1];
        strcpy(streetName,street);
        cityName = new char[strlen(city) + 1];
        strcpy(cityName,city);
        countryName = new char[strlen(country) + 1];
        phoneNo = new char[strlen(ph) + 1];
        strcpy(phoneNo,ph);
        houseNumber = house;
        postalCode = code;
    }
    
    void setStreetName(const char* n){
        delete[] streetName;
        streetName = new char[strlen(n) + 1];
        strcpy(streetName,n);
    }
    void setCityName(const char* n){
        delete[] cityName;
        cityName = new char[strlen(n) + 1];
        strcpy(cityName,n);
    }
    void setCountryName(const char* n){
        delete[] countryName;
        countryName = new char[strlen(n) + 1];
        strcpy(countryName,n);
    }
    void setPhNo(const char* n){
        delete[] phoneNo;
        phoneNo = new char[strlen(n) + 1];
        strcpy(phoneNo,n);
    }
    void setHouseNo(int n){
        houseNumber = n;
    }
    void setPostalCode(int n){
        postalCode = n;
    }
    ~Address(){
        cout <<"Address destructor called" << endl;
        delete[] streetName;
        delete[] cityName;
        delete[] countryName;
        delete[] phoneNo;
    }

};

class Person_Data{
    private:
    char* firstName,*lastName;
    Address add;
    public:
    Person_Data(const char* firstN,const char* lastN):add("Touheed"){
        cout <<"Person destructor called\n";
        firstName = new char[strlen(firstN) + 1];
        strcpy(firstName,firstN);
        lastName = new char[strlen(lastName) +1];
        strcpy(lastName,lastN);
    }
    void setName(const char* f, const char* l){
        delete[] firstName;
        firstName = new char[strlen(f) + 1];
        strcpy(firstName,f);
        delete[] lastName;
        lastName = new char[strlen(l) +1];
        strcpy(lastName,l);
    }
    void show(){
        cout <<"\n---Person detial----\n" << endl;
        cout <<"First name: " << firstName << endl;
        cout <<"Last name:" << lastName << endl;
        cout <<"Country: " << add.countryName << endl;
        cout <<"City: " << add.cityName << endl;
        cout <<"Postal Code: " << add.postalCode << endl;
        cout <<"Street: " << add.streetName << endl;
        cout <<"House No: " << add.houseNumber << endl;
        cout <<"Ph No: " << add.phoneNo << endl;
    }
    ~Person_Data(){
        cout <<"Person destructor called\n";
        delete[] firstName;
        delete[] lastName;
    }
};
int main(){
    Person_Data p1("zahid","mursleen");
    p1.show();
}