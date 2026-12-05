
#include <iostream>
#include <string>
using namespace std;

bool confirmBooking();

int main()
{
    string name;
    double weight;
    int zone, rate;
    char type;

    double deliveryCharge, surcharge, total;
    int packingFee;

    cout << "WELCOME TO FAST COURIER COMPANY" << endl;

    cout << "\nDestination Zones and Rates" << endl;
    cout << "Zone 1 - Same City: Rs. 100 per kg" << endl;
    cout << "Zone 2 - Within Punjab: Rs. 180 per kg" << endl;
    cout << "Zone 3 - Other Provinces: Rs. 250 per kg" << endl;

    // Input sender name
    cout << "\nEnter sender name: ";
    getline(cin, name);

    while (name == "")
    {
        cout << "Invalid name! Enter again: ";
        getline(cin, name);
    }

    cout << "Enter parcel weight: ";
    cin >> weight;

    while (weight < 0.1 || weight > 30)
    {
        cout << "Invalid weight! Enter again: ";
        cin >> weight;
    }

    cout << "Enter destination zone (1-3): ";
    cin >> zone;

    while (zone < 1 || zone > 3)
    {
        cout << "Invalid zone! Enter again: ";
        cin >> zone;
    }

    cout << "Enter delivery type (N/E): ";
    cin >> type;

    while (type != 'N' && type != 'n' &&
           type != 'E' && type != 'e')
    {
        cout << "Invalid delivery type! Enter again: ";
        cin >> type;
    }

    if (zone == 1)
    {
        rate = 100;
    }
    else if (zone == 2)
    {
        rate = 180;
    }
    else
    {
        rate = 250;
    }

    deliveryCharge = weight * rate;

    if (type == 'E' || type == 'e')
    {
        surcharge = deliveryCharge * 0.30;
    }
    else
    {
        surcharge = 0;
    }

    if (weight <= 5)
    {
        packingFee = 50;
    }
    else
    {
        packingFee = 100;
    }

    total = deliveryCharge + surcharge + packingFee;

    cout << "\n========== COURIER RECEIPT ==========" << endl;

    cout << "Sender: " << name << endl;
    cout << "Weight: " << weight << " kg" << endl;
    cout << "Zone: " << zone << endl;

    if (type == 'N' || type == 'n')
    {
        cout << "Delivery Type: Normal" << endl;
    }
    else
    {
        cout << "Delivery Type: Express" << endl;
    }

    cout << "Delivery Charge: Rs. " << deliveryCharge << endl;
    cout << "Express Surcharge: Rs. " << surcharge << endl;
    cout << "Packing Fee: Rs. " << packingFee << endl;
    cout << "Total: Rs. " << total << endl;

    if (confirmBooking())
    {
        cout << "Booking confirmed";
    }
    else
    {
        cout << "Booking canceled";
    }

    return 0;
}

bool confirmBooking()
{
    char answer;

    cout << "\nConfirm booking (Y/N): ";
    cin >> answer;

    while (answer != 'Y' && answer != 'y' &&
           answer != 'N' && answer != 'n')
    {
        cout << "Invalid answer! Enter Y or N: ";
        cin >> answer;
    }

    if (answer == 'Y' || answer == 'y')
    {
        return true;
    }
    else
    {
        return false;
    }
}

