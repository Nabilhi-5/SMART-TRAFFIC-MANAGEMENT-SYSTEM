#include<iostream>
#include<string>
#include<fstream>
#include<windows.h>
#include<iomanip>
#include<conio.h>
#include<stdio.h>
#include<time.h>
using namespace std;
void gotoxy(short x, short y)
{
    COORD pos = {x, y};
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), pos);
}
struct vehicle
{
    string vehicle_no;
    string vehicle_type;
    string name;
    int phone_numb;
    int seater;
    int generation;
    string fuel;
    int rto;
    string address;
    string accident;
};
void Addrecord()
{
    vehicle p;


  cin.ignore();
   cout<<"Enter Vehicle No: ";
   getline(cin , p.vehicle_no);
   cout<<"Enter Vehicle Type: ";
   getline(cin , p.vehicle_type);
    cout<<"Enter Owner Name: ";
    getline(cin , p.name);
    cout<<"Enter Phone Number: ";
    cin>>p.phone_numb;
    cout<<"Enter Seater No: ";
    cin>>p.seater;
    cout<<"Enter Vehicle Generation: ";
    cin>>p.generation;
     cin.ignore();
    cout<<"Enter Type of Fuel: ";
    getline(cin , p.fuel);

    cout<<"Enter RTO Number: ";
    cin>>p.rto;
     cin.ignore();
    cout<<"Enter Owner Address: ";
   getline(cin , p.address);
   cout<<"Accident History: ";
   getline(cin , p.accident);


cin.ignore();
ofstream file;
    file.open("pompom.txt",ios::out|ios::app);
    file.write((char*)(&p),sizeof(vehicle));
cout<<"Your request has been updated..."<<endl;
}

void showall()
{
    vehicle p;
    fstream file;
    file.open("pompom.txt",ios::binary|ios::in);
    if(!file)
    {
        cout<<"Error in file opening";
    }
    else
    {
       gotoxy(0,0);
        cout<<"Vehicle No:";
         gotoxy(17,0);
        cout<<"Vehicle Type:";
         gotoxy(35,0);
         cout<<"Owner Name:";
         gotoxy(50,0);
         cout<<"Phone Number:";
         gotoxy(70,0);
         cout<<"Seater No:";
         gotoxy(85,0);
        cout<<"Generation No.:";
         gotoxy(105,0);
         cout<<"Fuel Type:";
         gotoxy(120,0);
        cout<<"RTO No.:";
        gotoxy(133,0);
         cout<<"Owner Address:";
         gotoxy(155,0);
          cout<<"Accident History:\n";
          cout<<"------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------\n";
        while(file.read((char*)(&p),sizeof(vehicle)))
        {
            cout<<p.vehicle_no<<setw(15)<<p.vehicle_type<<setw(18)<<p.name<<setw(18)<<p.phone_numb<<setw(15)<<p.seater<<setw(15)<<p.generation<<setw(22)<<p.fuel<<setw(14)<<p.rto<<setw(10)<<p.address<<setw(15)<<p.accident<<"\n";

        }

        file.close();
    }

}
 void deletefile()
 {
    vehicle p;
	fstream fbin("pompom.txt", ios::binary | ios::in);
	fstream fbout("tempFile.txt", ios::binary | ios::out);
	if(!fbin || !fbout)
		{
		    cout << "\nFile NOT Found";
		}
	else {
            cin.ignore();
            string t;
            cout<<"Enter the vehicle no.: ";

    getline(cin, t);

		while(fbin.read((char*)&p, sizeof(p))) {
			if(p.vehicle_no == t) {
				fbout.write((char*)&p, sizeof(p));
			}
		}
		fbin.close();
		fbout.close();
		remove("pompom.txt");
		rename("tempFile.txt", "pompom.txt");
 }
 }

int main()
{
int option;
do{
      system("CLS");
         cout<<"Option>>>";
         cin>>option;

         switch(option)
         {
             case 1:
                 system("CLS");
                 Addrecord();
                 getch();
             break;



             break;
             case 2:
                    system("CLS");
                    showall();
                    getch();
                    break;

             case 3:
                system("CLS");
                deletefile();
                getch();
                break;


         }
    }while(option != 7);


}
