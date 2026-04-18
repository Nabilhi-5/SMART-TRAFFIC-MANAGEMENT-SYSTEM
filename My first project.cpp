#include<iostream>
#include<string>
#include<fstream>
#include<windows.h>
#include<conio.h>
#include<iomanip>
#include<MMsystem.h>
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
    int caseDay, caseMonth, caseYear;

};

struct criminal
{
    string namenoob;
    int phone_numb;
    string addressnoob;
    int releaseDay, releaseMonth, releaseYear;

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

  time_t now = time(0);

   struct tm *x = localtime(&now);

    p.caseDay = x->tm_mday;
    p.caseMonth = x->tm_mon + 1;
    p.caseYear = x->tm_year + 1900;


ofstream file;
    file.open("nabil.txt",ios::out|ios::app);
    file.write((char*)(&p),sizeof(vehicle));

cout<<"Date is stored successfully..."<<endl;
}

void Search()
{
    vehicle p;
    int c=0;
    string r;

    cin.ignore();
    cout<<"Enter your vehicle number: ";
    getline(cin , r);


    fstream file;
    file.open("nabil.txt",ios::in);

    while (file && !file.eof())
        {
        file.read((char*)&p,sizeof (vehicle));
        if(p.vehicle_no == r )
            {
                cout<<"The full information of that vehicle :"<<endl;
                cout<<"Vehicle Number: "<<p.vehicle_no<<endl;
                cout<<"Vehicle Type: "<<p.vehicle_type<<endl;
                cout<<"Owner Name: "<<p.name<<endl;
                cout<<"Phone Number: "<<p.phone_numb<<endl;
                cout<<"Seater: "<<p.seater<<endl;
                cout<<"Generation Number: "<<p.generation<<endl;
                cout<<"Fuel Type: "<<p.fuel<<endl;
                cout<<"RTO Number: "<<p.rto<<endl;
                cout<<"Owner Address: "<<p.address<<endl;
                cout<<"Accident History: "<<p.accident<<endl;
                cout<<"Press any key to continue.....";
                c=1;
                break;
            }

        }
                if(c == 0)
                    {
                        cout<<"Record not found....."<<endl;
                        cout<<"Press any key to continue.....";

                    }
        file.close();
}


void helpline()
{
    fstream myfile;
    myfile.open("impotant_hospitals.txt");//read file only.
    if(myfile.is_open())
    {
      string line;
      while (getline(myfile, line))
      {
          cout<<line<<endl;
      }
      myfile.close();

    }
    cout << "\n\n\n\nPress any key to continue...";
}
void booth()
{
   fstream myfile;
    myfile.open("booth.txt");//read file only.
    if(myfile.is_open())
    {
      string line;
      while (getline(myfile, line))
      {
          cout<<line<<endl;
      }
      myfile.close();

    }
cout << "\n\n\n\nPress any key to continue...";

}

void showall()
{
    vehicle p;
    fstream file;
    file.open("nabil.txt",ios::binary|ios::in);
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
          cout<<"Accident History:";
          gotoxy(180,0);
          cout<<"Issued Date:\n";
          cout<<"-------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------\n"<<endl;
        while(file.read((char*)(&p),sizeof(vehicle)))
        {
          cout<<p.vehicle_no<<setw(15)<<p.vehicle_type<<setw(18)<<p.name<<setw(18)<<p.phone_numb<<setw(15)<<p.seater<<setw(15)<<p.generation<<setw(22)<<p.fuel<<setw(14)<<p.rto<<setw(20)<<p.address<<setw(15)<<p.accident<<setw(20)<<p.caseDay<<"-"<<setw(2)<<p.caseMonth<<"-"<<setw(4)<<p.caseYear<<"\n"<<endl;
        }

        file.close();
        cout<<"\n\n\n\n\nPress any key to continue.....";
    }
}

void deletefile()
{
    vehicle p;
	fstream fbin("nabil.txt", ios::binary | ios::in);
	fstream fbout("tempFile.txt", ios::binary | ios::out);
	if(!fbin || !fbout)
		{
		    cout << "\nFile NOT Found";
		}
	else {
            cin.ignore();
            string t;
            cout<<"Enter the vehicle no to delete.: ";
            getline(cin, t);

		while(fbin.read((char*)&p, sizeof(p))) {
			if(p.vehicle_no != t) {
				fbout.write((char*)&p, sizeof(p));
			}
		}
		fbin.close();
		fbout.close();
		remove("nabil.txt");
		rename("tempFile.txt", "nabil.txt");
    }
    cout<<"Your record has been deleted.............";
}


///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////


void release(){

    criminal c;

    int s, t, u;

    time_t now = time(0);

   struct tm *x = localtime(&now);

    c.releaseDay = x->tm_mday;
    c.releaseMonth = x->tm_mon;
    c.releaseYear = x->tm_year + 1900;


    cout<<"Enter Date Number: ";
    cin>>s;
    cout<<"Enter Month Number: ";
    cin>>t;
    cout<<"Enter Year Number: ";
    cin>>u;
    cout<<"Release Date: ";
   c.releaseDay += s;
    c.releaseMonth += t;
    c.releaseYear += u;

    if (c.releaseDay > 30)
    {
       int x = c.releaseDay % 30;
        int y = c.releaseDay / 30;
    c.releaseDay = x;
        c.releaseMonth += y;
    }

    if(c.releaseMonth > 12)
    {
        int m = c.releaseMonth % 12;
        int n = c.releaseMonth / 12;
    c.releaseMonth = m;
        c.releaseYear += n;

    }

    cout<<c.releaseDay<<"/"<<c.releaseMonth + 1<<"/"<<c.releaseYear<<endl;
    cin.ignore();
    cout<<"Enter criminal name: ";
    getline(cin, c.namenoob);
    cout<<"Enter criminal phone number: ";
    cin>>c.phone_numb;
    cin.ignore();
    cout<<"Enter criminal address: ";
    getline(cin, c.addressnoob);

    ofstream file;
    file.open("noob.txt",ios::out|ios::app);
    file.write((char*)(&c),sizeof(criminal));

    cout<<"Your request has been updated..."<<endl;


    file.close();


}



void showRelease()
{
    int u, v, w;

    criminal c;
    fstream file;
    file.open("noob.txt", ios::in);


    while(file && !file.eof())
    {

        file.read((char*)(&c),sizeof(criminal));

        cout<<c.namenoob<<endl;
        cout<<c.phone_numb<<endl;
        cout<<c.addressnoob<<endl;
        cout<<c.releaseDay<<"/"<<c.releaseMonth +1 <<"/"<<c.releaseYear<<endl;

        time_t now = time(0);
        struct tm *z = localtime(&now);
        u = z->tm_mday;
        v = z->tm_mon;
        w = z->tm_year + 1900;



        if(c.releaseDay >= u){
            u = c.releaseDay - u;
        }else{
            u = (c.releaseDay + 30) - u;
            v +=1;
        }

        if(c.releaseMonth >= v){
            v = c.releaseMonth - v;
        }else{
            v = (c.releaseMonth + 12) - u;
            w += 1;
        }

        if(c.releaseYear >= w || c.releaseYear <= w){
            w = c.releaseYear - w;
        }



        if(u >= 0 && v >= 0 && w >= 0)
        {
            cout<<"\n.....SORRY.....\nYou can not release this person"<<endl;
        }
        else{
            cout<<"This person panisment is over. Now, you can release him"<<endl;
        }

    }
    file.close();

}




//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
int main()
#define pass 1234
{
    int a,i=3,option;
    HANDLE h = GetStdHandle (STD_OUTPUT_HANDLE);
    SetConsoleTextAttribute(h,FOREGROUND_RED);
    PlaySound(TEXT("loading.wav"),NULL,SND_SYNC);
    cout<<"\n\n\n\n-------------------------------------Welcome to smart traffic system------------------------------";
    do{
    cout<<"\n\n\n\n------------------------------Enter your Password.(You can get only "<<i--<<" attempts)---------------------\n";
    cout<<"\nPassword:";
    cin>>a;
    if (a == pass)

    {
        int option;

    do{

    int r,q;

    cout << "\n\n\n\n\t\t\t\t\t"<<"Loading...\n\t\t\t\t\t";
    for(r=1; r<=30; r++) {
        for(q=0; q<=90000010; q++); //to display the character slowly
    		printf("%c", 177);
    }
            system("CLS");
         cout<<"1.Create the record of vehicles."<<endl;
         cout<<"2.Display all the record of challan done."<<endl;
         cout<<"3.Search the record of vehicles."<<endl;
         cout<<"4.Delete the record of vehicles.."<<endl;
         cout<<"5.Nearby hospitals information."<<endl;
         cout<<"6.Helpline & traffic control information."<<endl;
         cout<<"7.Enter criminal details and punishment duration."<<endl;
         cout<<"8.Display all criminals release information."<<endl;
         cout<<"9.Exit"<<endl;
         PlaySound(TEXT("start.wav"),NULL,SND_SYNC);
         cout<<"Option>>";
         cin>>option;
switch(option)
         {
                case 1:system("CLS"); Addrecord();
                        cin.ignore();
                        cout << "\n\n\n\nPress any key to continue...";
                        break;
                        getch();

                case 2:system("CLS");
                        showall();
                        getch();
                        break;

                case 3: system ("CLS");
                        Search();
                        getch();
                        break;

                case 4: system ("CLS");
                        deletefile();
                         cin.ignore();
                        cout << "\n\n\n\nPress any key to continue...";
                        getch();
                        break;


                case 5:system("CLS");
                        helpline();
                        getch();
                        break;

                case 6:system ("CLS");
                        booth();
                        getch();
                         break;


                case 7:system ("CLS");
                        release();
                        getch();
                         break;

                case 8:system ("CLS");
                        showRelease();
                        getch();
                         break;


                case 9:cout<<"Thank you for using our services..............";
         }
    }while(option !=9);


       break;
    }
else

    {
        cout<<"You have putted wrong password.......";

    }}while(i>=1);
    getch();
}
