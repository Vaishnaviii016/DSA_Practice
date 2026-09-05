#include<iostream>
using namespace std;
/*
int x = 5;


// void print(){
//     cout<<x<<endl;
// }

int main(){
    int x = 8;
    cout<< " x = "<<x<<endl;
    x++;
    cout<<x<<endl;
    cout<<::x;

 } */



// फंक्शन जिसमें लोकल वेरिएबल को पैरामीटर के रूप में पास किया जाएगा
void printValue(int num) {  
    cout << "Function ke andar value: " << num << endl;
}

int main() {
    int x = 10;  // लोकल वेरिएबल
    cout << "Main function ke andar value: " << x << endl;
    
    // लोकल वेरिएबल x को printValue() फंक्शन में पास करना
    printValue(x);  

    return 0;
}




    
