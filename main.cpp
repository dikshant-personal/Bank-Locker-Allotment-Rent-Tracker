#include <iostream>
#include<fstream>
#include<string>
using namespace std;

const int small_rent=1000;
const int medium_rent=2000;
const int large_rent=3000;
const int total_lockers=9;

class Customer{
    public:
    string name;

    Customer(){
        name="";
    }
};
class Locker{
    public:
    int lockerno;
    string size;
    int rent;
    bool occupied;
    Customer customer;
    int lastPaidYear;

    Locker(){
        lockerno=0;
        size="";
        rent=0;
        occupied=false;
        lastPaidYear=0;
    }

    void setLocker(int no,string s,int r){
        lockerno=no;
        size=s;
        rent=r;
    }

};

class LockerRoom{
    Locker lockers[total_lockers];
    public:
    
    LockerRoom(){

        for(int i=0;i<3;i++){
            lockers[i].setLocker(i+1,"Small",small_rent);
        }
        for(int i=3;i<6;i++){
            lockers[i].setLocker(i+1,"Medium",medium_rent);
        }
        for(int i=6;i<9;i++){
            lockers[i].setLocker(i+1,"Large",large_rent);
        } 
    }

    void allotLocker(int no,string name,int year){
        if(no<1 || no>total_lockers){
            throw string("Invalid Locker Number!");
        }
        Locker &l=lockers[no-1];

        if(l.occupied){
            throw string("Locker is Already Occupied");
        }

        l.occupied=true;
        l.customer.name=name;
        l.lastPaidYear=year;

        ofstream file("lockers.txt",ios::app);
        file << "Allotment: Locker " << no
            << ", Customer: " << name
            << ", Size: " << l.size
            << ", Rent: " << l.rent
            << ", Year: " << year << endl;
        file.close();
        
        cout<<"Locker Added Successfully...";
    }

    void payRent(int no,int year){
        if(no<1 || no>total_lockers){
            throw string("Invalid Locker Number..");
        }

        Locker &l=lockers[no-1];

        if(!l.occupied){
            throw string("Locker is Not Occupied");
        }

        int yearsdue=year-l.lastPaidYear;
        if(yearsdue<=0){
            cout<<"Rent is already paid for this year..."<<endl;
            return;
        }

        int amount=yearsdue*l.rent;

        l.lastPaidYear=year;

        ofstream file("lockers.txt",ios::app);
        file << "Rent Payment: Locker " << no
             << ", Customer: " << l.customer.name
             << ", Amount: " << amount
             << ", Year: " << year << endl;
        file.close(); 
        
        cout<<"Rent Paid Successfully..\nAmount = "<< amount<<endl;
    }


    void surrenderLocker(int no){
        if(no<1 || no>total_lockers){
            throw string("Invalid Locker Number");
        }
        Locker &l=lockers[no-1];

        if(!l.occupied){
            throw string("Locker is not occupied");
        }

        ofstream file("lockers.txt",ios::app);
        file<<"Surrender : Locker"<<no
            <<", Customer : "<<l.customer.name<<endl;
        file.close();
        
        l.occupied=false;
        l.customer.name="";
        l.lastPaidYear=0;


        cout<<"locker Surrendered Successfully!.."<<endl;
        
    }

    void showOverDue(int currentyear){
        cout<<"\n---OverDue Lockers---\n";
        bool found=false;
        for(int i=0;i<total_lockers;i++){
            if(lockers[i].occupied && currentyear>lockers[i].lastPaidYear){
                int yearsDue=currentyear-lockers[i].lastPaidYear;
                int amount=yearsDue*lockers[i].rent;

                cout << "Locker No: " << lockers[i].lockerno
                     << ", Customer: " << lockers[i].customer.name
                     << ", Size: " << lockers[i].size
                     << ", Years Due: " << yearsDue
                     << ", Amount Due: " << amount << endl;

                     found=true;
            }
        }
        if(!found){
            cout<<"No OverDue Lockers..."<<endl;
        }

    }


    void showLockers()
    {
        cout << "\n--- Locker Details ---\n";

        for(int i = 0; i <total_lockers; i++)
        {
            cout << "Locker " << lockers[i].lockerno
                 << " | Size: " << lockers[i].size
                 << " | Rent: " << lockers[i].rent
                 << " | Status: ";

            if(lockers[i].occupied)
                cout << "Occupied by " << lockers[i].customer.name;
            else
                cout << "Vacant";

            cout << endl;
        }
    }

    
};

int main(){

    LockerRoom room;
    int choice,no,year;
    string name;

    cout<<"Enter Current Year : ";
    cin>>year;


     do
    {
        cout << "\n===== BANK LOCKER MANAGEMENT =====\n";
        cout << "1. Allot Locker\n";
        cout << "2. Pay Rent\n";
        cout << "3. Surrender Locker\n";
        cout << "4. Show Overdue Rents\n";
        cout << "5. Show All Lockers\n";
        cout << "6. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        try
        {
            switch(choice)
            {
                case 1:
                    cout << "Enter locker number (1-9): ";
                    cin >> no;

                    cout << "Enter customer name: ";
                    cin.ignore();
                    getline(cin, name);

                    room.allotLocker(no, name, year);
                    break;

                case 2:
                    cout << "Enter locker number: ";
                    cin >> no;

                    cout << "Enter payment year: ";
                    cin >> year;

                    room.payRent(no, year);
                    break;

                case 3:
                    cout << "Enter locker number: ";
                    cin >> no;

                    room.surrenderLocker(no);
                    break;

                case 4:
                    cout << "Enter current year: ";
                    cin >> year;

                    room.showOverDue(year);
                    break;

                case 5:
                    room.showLockers();
                    break;

                case 6:
                    cout << "Exiting program.\n";
                    break;

                default:
                    cout << "Invalid choice!\n";
            }
        }
        catch(string msg)
        {
            cout << "Exception: " << msg << endl;
        }

    } while(choice != 6);

    
    return 0;
}