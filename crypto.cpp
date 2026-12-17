#include <iostream>
#include <string>
using namespace std;
int change(char a){
    a = (int)a;
    int y ; 
    if(a > 96 && a < 123){
        int b = a -97;
        y =(b+1)%26;
        return (y+97);
    }else if(a > 64 && a < 91){
        int b = a -65;
        y =(b+1)%26;
        return (y+65);
    }
    return 0;
}
int back(char a){
    a = (int)a;
    int y ; 
    if(a > 96 && a < 123){
        int b = a -97;
        y =(b-1)%26;
        return (y+97);
    }else if(a > 64 && a < 91){
        int b = a -65;
        y =(b-1)%26;
        return (y+65);
    }
    return 0;
}



int main(){
    string string;
    while (string != "0"){
        cout <<"string: ";
        getline(cin ,string);
        int hash[string.length()];
        if(string  != "1"){
            for(int i=0 ; i < string.length() ; i++){
                hash[i] = char(change(string[i]));
            }
            cout << "encode: ";
            for(int i=0 ; i < string.length() ; i++){
                cout << (char)hash[i];
            }
        }else{
            cout << "decode: ";
            for(int i=1 ; i <= string.length() ; i++){
                cout <<(char)back(hash[i]);
            }
        }
        cout << endl;
        cout << "-----------------------------------" << endl;
    }
    
}
