#include <iostream>
#include <string>

using namespace std;
int main()
{

  /* string firststring ="MY first string";
   cout<< firststring<< endl;
   string name;
   cout<<"enter the name: ";
   cin>>name;
   cout<<name<<endl;
   int length=firststring.length();
   int s=name.size();
   cout<<length <<" "<<s<<endl;

   char firstchar=name[0];
   char secname=name.at(1);
   cout<<firstchar<<" "<<secname;


   //string concatenation
   string firstchar="AAYUSH";
   string secname="KUMAR";
   string fullname=firstchar+" "+secname;
   cout<<fullname<<endl;
   string base ="HERA";
   base.append(" THAKUR");
   cout<< base<<endl;
   string str1="best";
   string str2="least";
   if(str1==str2)
   {
       cout<< "String equal"<<endl;

   }
   else
     cout<< "String  not equal"<<endl;
   int result=str1.compare(str2);
   if(result==0)
       cout<< "String equal"<<endl;
   else if(result<0)
     cout<< "Str1 come before str2"<<endl;
   else
     cout<< "Str2 come before str1"<<endl;*/
  string text = "AAYUSHKUAMR";
  cout << text << endl;
  string sub = text.substr(2, 6);
  cout << sub << endl;
  string searchin = "cpp program";
  int position = searchin.find("program");
  cout << position << endl;
  string modify = "i like pretty pets";
  modify.replace(7, 6, "reddish");
  cout << modify << endl;
  modify.insert(6, " blue");
  cout << modify << endl;
  modify.erase(6, 4);
  cout << modify << endl;

  int n = 100; // conversion;
  string str;
  str = to_string(n);
  cout << str << endl;
}
