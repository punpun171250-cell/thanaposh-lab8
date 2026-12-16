//Dialog of the first example is given below.

/*
Fahsai: Sawadee ka...Can you tell me your name?
?????: Luke Skywalker
Fahsai: Wow!!! Luke Skywalker is a really cool name.
Fahsai: I think you are an Engineering student. What is your student ID?
Luke Skywalker: 590610999
Fahsai: I think you may be GEAR 47. I have a free movie ticket for you.
Fahsai: Let's go to the cinema together!!!
Fahsai: What movie do you want to watch?
Luke Skywalker: Star Wars VII
Fahsai: So....which day are you free to go with me?
Luke Skywalker: Next Monday
Fahsai: Next Monday....that is OK!!! I'm looking forward to watching Star Wars VII with you.
Luke Skywalker: May the Force be with you krub
Fahsai: 555+ see you Next Monday. Bye Bye \(^ ^)/
*/

// Example program


#include <iostream>
#include <string>
using namespace std;

int main() {
    
    cout << "Fahsai: Sawadee ka...Can you tell me your name?" << endl ;
    string x ;
    cout << "?????: " ;
    getline(cin,x) ;
    
    cout << "Fahsai: Wow!!! " << x << " is a really cool name." << endl;
    cout << "Fahsai: I think you are an Engineering student. What is your student ID?" << endl ;
    
    char id[10] ;
    cout << x << ": " ;
    cin >> id ;
    cin.ignore();
    
    int a = id[0] - '0';
    int b = id[1] - '0';
    
    int gear = a*10 + b ;
    
    
    cout << "Fahsai: I think you may be GEAR " << gear - 12 << ". I have a free movie ticket for you." << endl ;
    // not finish
    
    cout << "Fahsai: Let's go to the cinema together!!!" << endl ;
    cout << "Fahsai: What movie do you want to watch?" << endl ;
    
    string m ;
    cout << x << ": " ; //asf 4 movie
    getline(cin, m) ;
    
    cout << "Fahsai: So....which day are you free to go with me?" << endl ;
    
    string d ;
    cout << x << ": " ; // ask 4 day
    getline(cin, d) ;
    
    cout << "Fahsai: " << d << "....that is OK!!! I'm looking forward to watching " << m << " with you." << endl ;
    
    
    cout << x << ": " ;
    
    cout << "Fahsai: 555+ see you " << d << ". Bye Bye \\(^ ^)/" ;
    
    return 0;
}
