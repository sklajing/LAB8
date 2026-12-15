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
#include <iostream>
#include <string> 
using namespace std;
int main() {
    cout << "Fahsai: Sawadee ka...Can you tell me your name?\n";
    cout << "?????: ";
    string s;
    getline(cin, s);
    cout << "Fahsai: Wow!!! " << s << " is a really cool name.\n";
    cout << "Fahsai: I think you are an Engineering student. What is your student ID?\n";
    string codeID;
    cout << s << ": ";
    cin >> codeID;
    cin.ignore();
    int gear = 0;
    gear += (codeID[0] - '0');
    gear *= 10;
    gear += (codeID[1] - '0');
    cout << "Fahsai: I think you may be GEAR " << gear - 12 << ". I have a free movie ticket for you.\n";
    cout << "Fahsai: Let's go to the cinema together!!!\n" << "Fahsai: What movie do you want to watch?\n";
    string movie;
    cout << s << ": ";
    getline(cin, movie);
    cout << "Fahsai: So....which day are you free to go with me?\n";
    string time;
    cout << s << ": ";
    getline(cin, time);
    cout << "Fahsai: " << time << "....that is OK!!! I'm looking forward to watching " << movie << " with you.\n";
    string talk;
    cout << s << ": ";
    getline(cin, talk);
    cout << "Fahsai: 555+ see you " << time << ". Bye Bye \\(^ ^)/";
    return 0;
}