#include <numeric>
#include<iostream>
#include <system_error>
using namespace std;
int main ()
{
  char opcion ;
  cout<< "Ingrece una de las tres epciones, segun el a" <<(char) 164<<"o bisiesto que quiera saber: In "; cout<<"\n";
  cout << "opcion a: A" <<(char) 164 <<"os bisiesto desde\n"; cout<<"O d.C____HASTA____500__d.C \n"; cout<<"\n";
  cout << "opcion b: A" <<(char) 164 <<"os bisiesto desde\n"; cout<<"500 d.C____HASTA____1000__d.C \n"; cout<<"\n";
  cout << "opcion c: A" <<(char) 164 <<"os bisiesto desde\n"; cout<<"1000 d.C____HASTA____1500__d.C \n"; cout<<"\n";
  cout << "opcion d: A" <<(char) 164 <<"os bisiesto desde\n"; cout<<"1500 d.C____HASTA____2000__d.C \n"; cout<<"\n";
  cout << "opcion e: A" <<(char) 164 <<"os bisiesto desde\n"; cout<<"2000 d.C____HASTA____2500__d.C \n"; cout<<"\n";
  cout << "opcion f: A" <<(char) 164 <<"os bisiesto desde\n"; cout<<"2500 d.C____HASTA____3000__d.C \n"; cout<<"\n";
  cin>>opcion;

  switch (opcion)
  {
      case 'a':
        cout<< "Los a"<<(char) 164<<"os bisiestos son los siguientes: \n";

         for (int i = 0 ; i < 500; i=i+4)
        {if (i%14==0 and i%100!=0 or i%400==0)
          {cout<< "_____"<<i<<"______"<<endl;}}
        system("pause");
      break;
      
      case 'b':
        cout<< "Los b"<<(char) 164 <<"os bisiestos son los siguientes: \n";

         for (int i = 496 ; i < 1000; i=i+4)
        {if (i%14==0 and i%100!=0 or i%400==0)
          {cout<< "_____"<<i<<"______"<<endl;}}
        system("pause");
      break;

      case 'c':
        cout<< "Los c"<<(char) 164<<"os bisiestos son los siguientes: \n";

         for (int i = 996 ; i < 1500; i=i+4)

        {if (i%14==0 and i%100!=0 or i%400==0)
          {cout<< "_____"<<i<<"______"<<endl;}}
        system("pause");
      break;

      case 'd':
        cout<< "Los d"<<(char) 164<<"os bisiestos son los siguientes: \n";

         for (int i = 1496 ; i < 2000; i=i+4)
        {if (i%14==0 and i%100!=0 or i%400==0)
          {cout<< "_____"<<i<<"______"<<endl;}}
        system("pause");
      break;

      case 'e':
        cout<< "Los e"<<(char) 164<<"os bisiestos son los siguientes: \n";

         for (int i = 1996 ; i < 2500; i=i+4)
        {if (i%14==0 and i%100!=0 or i%400==0)
          {cout<< "_____"<<i<<"______"<<endl;}}
        system("pause");
      break;

      case 'f':
        cout<< "Los f"<<(char) 164<<"os bisiestos son los siguientes: \n";

         for (int i = 2496 ; i < 3000; i=i+4)
        {if (i%14==0 and i%100!=0 or i%400==0)
          {cout<< "_____"<<i<<"______"<<endl;}}
        system("pause");
      break;
      
    default: cout<< "Usted a ingresado la opcion incorrecta";
    return 0;
  }

}