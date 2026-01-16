#include<iostream>
using namespace std;

class TextEditor{
    private:
    int fontSize;
    string fontColor;
    bool BoldState;
    string content;

    public:
    TextEditor(string str):fontSize(12),fontColor("black"),BoldState(false){
        content = str;
    }
    TextEditor* setFontSize(int s){
        fontSize = s;
        return this;
    }
    TextEditor& setFontColor(string str){
        fontColor = str;
        return *this;
    }
    TextEditor& setBoldState(bool val){
        BoldState = val;
        return *this;
    }
    void display(){
        cout <<"Font size: " << fontSize << endl;
        cout <<"Font Color: " << fontColor << endl;
        cout << "Bold State: " << BoldState << endl;
        cout <<content << endl;
    }
};
int main(){
    TextEditor obj("This is text editor formatting requirements");
    obj.setFontSize(12)->setFontColor("black").setBoldState(false).display();
}