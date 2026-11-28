#include <iostream>
using namespace std;
int main ()
{
    
    int quant;
    int choice;
    //quantity
    int Qrooms = 0, Qpasta=0, Qburger=0, Qnoodles=0, Qshake=0, Qchicken=0;
    // food items sold
    int Srooms=0, Spasta=0, Sburger=0, Snoodles=0, Sshake=0, Schicken=0;
    //Total price of items
    int Total_room=0, Total_pasta=0, Total_burger=0, Total_noodles=0, Total_shake=0, Total_chicken=0;

    cout << "\n\t Quantity of items we have";
    cout << "\n Rooms Avaliable: ";
    cin >> Qrooms;
    cout << "\n Quantity of pasta :";
    cin >> Qpasta;
    cout << "\n Quantity of Burger :";
    cin >> Qburger;
    cout <<  "\n Quantity of noodles :";
    cin >> Qnoodles;
    cout << "\n Quantity of shake :";
    cin >> Qshake;
    cout << "\n Quantity of chicken-roll :";
    cin >> Qchicken;
    
    m:
    cout << "\n\t\t Please select from the menu option ";
    cout << "\n\n1) Rooms";
    cout << "\n  2) Pasta ";
    cout << "\n  3) Burger ";
    cout << "\n  4) Noodles ";
    cout << "\n  5) Shake ";
    cout << "\n  6) Chicken-roll ";
    cout << "\n  7) Information Regarding Sales  ";
    cout << "\n  8) Exit ";

    cout << "\n\n Please Enter Your Choice! ";
    cin >> choice;

    switch (choice)
    {
    case 1:
        cout << "\n\n Enter The Number of Rooms You Want: ";

        cin >> quant;
        if (Qrooms-Srooms >= quant)
        {
            Srooms = Srooms+quant;
            Total_room = Total_room + (quant * 1200) ;
            cout << "\n\n\t\t"<<quant<<"room/rooms have been alloted to you! ";
        }
        else
            cout << "\n\t  Only " << Qrooms-Srooms << "Rooms Remaining in Hotel";
            break;
        
        case 2:
        cout << "\n\n Enter Pasta Quantity: ";

        cin >> quant;
        if (Qpasta-Spasta >= quant)
        {
            Spasta = Spasta+quant;
            Total_pasta = Total_pasta + (quant * 120) ;
            cout << "\n\n\t\t"<<quant<<"pasta is the order ";
        }
        else
            cout << "\n\t Only " << Qpasta-Spasta << "Pasta Remaining in Hotel";
            break;
        
        case 3:
        cout << "\n\n Enter Burger Quantity: ";

        cin >> quant;
        if (Qburger-Sburger >= quant)
        {
            Spasta = Spasta+quant;
            Total_burger = Total_burger + (quant * 250) ;
            cout << "\n\n\t\t"<<quant<<"Burger  is the order ";
        }
        else
            cout << "\n\t Only " << Qburger-Sburger << "Burger Remaining in Hotel";
            break;

        case 4:
        cout << "\n\n Enter noodles Quantity: ";

        cin >> quant;
        if (Qnoodles-Snoodles >= quant)
        {
           Snoodles =Snoodles+quant;
            Total_noodles = Total_noodles + (quant * 140) ;
            cout << "\n\n\t\t"<<quant<<"noodles is the order ";
        }
        else
            cout << "\n\t Only " << Qnoodles-Snoodles << "Noodles Remaining in Hotel";
            break;

            case 5:
        cout << "\n\n Enter shake Quantity: ";

        cin >> quant;
        if (Qshake-Sshake >= quant)
        {
            Sshake = Sshake+quant;
            Total_shake = Total_shake + (quant * 250) ;
            cout << "\n\n\t\t"<<quant<<"shake is the order ";
        }
        else
            cout << "\n\t Only " << Qshake-Sshake << "Shake Remaining in Hotel";
            break;

        case 6:
        cout << "\n\n Enter chicken Quantity: ";

        cin >> quant;
        if (Qchicken-Schicken >= quant)
        {
            Schicken = Schicken+quant;
            Total_chicken = Total_chicken + (quant * 150) ;
            cout << "\n\n\t\t"<<quant<<"chicken is the order ";
        }
        else
            cout << "\n\t Only " << Qchicken-Schicken << "Chicken Remaining in Hotel";
            break;

        case 7:
        cout << "n\t\t Details of sales and Collection ";
        cout << "\n\n Numbers of rooms we had :" << Qrooms ;
        cout << "\n\n Number of rooms we gave for Rent "<<Srooms;
        cout << "\n\n Remaining  Rooms : "<< Qrooms-Srooms;
        cout << "\n\n Total Rooms collection for the day : " << Total_room;

        cout << "\n\n Numbers of pastas we had :" << Qpasta ;
        cout << "\n\n Number of pastas we sold "<<Spasta;
        cout << "\n\n Remaining  pasta : "<< Qpasta-Spasta;
        cout << "\n\n Total pasta collection for the day : " << Total_pasta;

        cout << "\n\n Numbers of burgers we had :" << Qburger ;
        cout << "\n\n Number of burgers we sold "<<Sburger;
        cout << "\n\n Remaining  burgers : "<< Qburger-Sburger;
        cout << "\n\n Total burgers collection for the day : " << Total_burger;

        cout << "\n\n Numbers of noodles we had :" << Qnoodles ;
        cout << "\n\n Number of noodles we sold "<<Snoodles;
        cout << "\n\n Remaining  noodles : "<< Qnoodles-Snoodles;
        cout << "\n\n Total noodles collection for the day : " << Total_noodles;

        cout << "\n\n Numbers of chicken we had :" << Qchicken ;
        cout << "\n\n Number of chicken we sold "<<Schicken;
        cout << "\n\n Remaining  chicken : "<< Qchicken-Schicken;
        cout << "\n\n Total chicken collection for the day : " << Total_chicken;

        cout << "\n\n\n Total Collection for Day: "<< Total_room + Total_pasta + Total_burger + Total_noodles + Total_shake + Total_chicken;
        break;
        case 8:
            exit(0);

            default:
            cout << "\n Please select the numbers mentioned above! ";
    }
    goto m;
        


}