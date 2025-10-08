#include <iostream>
using namespace std;

//Problem 6
// double totalCost(int choice, int tickets);
// int main() {
//     int choice;
//     int tickets;
//     char again;
//
//     do {
//         cout <<"List of available movies and their prices: \n";
//         cout<< "1. Movie A, price is $8 \n";
//         cout<< "2. Movie B, price is $10 \n";
//         cout<< "3. Movie C, price is $12 \n";
//         cout<< "Select a movie (1-3):"<<endl;
//         cin>>choice;
//
//         cout<< "Enter number of tickets: ";
//         cin>>tickets;
//
//         double total = totalCost(choice, tickets);
//         cout<<"Your total cost is: "<<total<<"$"<<endl;
//
//         cout<<"Do you want to make another booking?";
//         cin>>again;
//     }
//
//     while (again=='Y' || again=='y');
//     cout<<"Thank you for your booking!";
//     return 0;
// }
//
//     double totalCost(int choice, int tickets) {
//         double pricePerTicket=0;
//         switch (choice) {
//             case 1:
//                 pricePerTicket = 8;
//                 break;
//             case 2:
//                 pricePerTicket = 10;
//                 break;
//             case 3:
//                 pricePerTicket = 12;
//                 break;
//             default:
//                 pricePerTicket=0;
//                 break;
//         }
//         return pricePerTicket*tickets;
// }

//Problem 7
double parkingFee(int hours) {
    double fee=0;

    if (hours<=2) {
        fee=0;
    }
    else if (hours<=5){
        fee=(hours-2)*2;
    }
    else {
        fee=(3*2)+((hours-5)*5);
    }
    return fee;
}

int main() {
    int hours;
    char again='y';

    while (again=='Y' || again=='y') {
        cout<<"Enter your hours: ";
        cin>>hours;

        double fee = parkingFee(hours);
        cout<<"Your parking fee: $"<<fee<<endl;

        cout<<"Do you want to calculate for another car?";
        cin>>again;
    }
    return 0;
}