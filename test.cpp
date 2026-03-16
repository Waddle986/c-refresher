#include <iostream>
using namespace std;

void compost(float temp_average);

int main()
{
    string name;
    int temp;
    int total;
    /*
    cout << "Enter in your name: ";
    cin >> name;
    cout << "Hello " << name << "!" << endl;
    */

    for(int i =  0; i < 3; i++){
        cout << "Enter the temperature: ";
        cin >> temp;
        total += temp;
    }
    
    compost(total / 3);

    
    
    return 0;
}

void compost(float temp_average){
    if(temp_average > 140){
        cout << "too much carbon" << endl;
    } else {
        cout << "Too much nitrogen" << endl;
    }
}
