#include<iostream>
using namespace std;

class Book{
    protected:
    string title,auther;
    public:
    Book(){
        title = "Unknown";
        auther = "Unknown";
    }
    Book(string title,string auther){
        this->title = title;
        this->auther = auther;
    }
    void display(){
        cout <<"Book Detial" << endl;
        cout <<"Title: " << title << endl;
        cout <<"Auther: " << auther << endl;
    }
};
class EBook: public Book{
    private:
    float fileSizeMB;
    string format;
    public:
    EBook(){
        fileSizeMB = 0.0;
        format = "Unknown";
    }

    EBook(float size,string format):Book(){
        fileSizeMB = size;
        this->format = format;
    }
    EBook(float size,string format,string title,string auther):Book(title,auther){
        fileSizeMB = size;
        this->format = format;
    }
    void displayEBookInfo(){
        display();
        cout <<"File size MB: " << fileSizeMB << endl;
        cout <<"Format: " << format << endl;
        cout <<"\n----------------------------\n" << endl;
    }
};
int main(){
    EBook b1;
    EBook b2(1.2,"PDF");
    EBook b3(1.5,"JPG","War and Peace","William");
    b1.displayEBookInfo();
    b2.displayEBookInfo();
    b3.displayEBookInfo();
}