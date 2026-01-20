#include <iostream>  //header file
#include<string>
#include <cstdlib>
#include <ctime>
using namespace std;


int main() {
    string name;
    bool isPaustudent;
    int course, location;
 cout<<"Enter your Full name: ";
 getline(cin, name);  
 
 cout<<"Are  you a PAU student? (type 1 if yes, 0 if no) = ";
 int flag;
 cin>>flag;
 isPaustudent= (flag!=0);
 
 cout<<"Enter course(1 to 5): \n"<<"\t1.photography\n"<<"\t2.painting\n"
     <<"\t3.Fish Farming\n"<<"\t4.Baking\n"<<
	 "\t5.Public Speaking\n"<< "Enter your course here = ";
 cin>>course;
 
 cout<<"Enter Location(1 to 5): \n"<<"\t1. Camp House A\n"<<"\t2.Camp House b\n"
     <<"\t3.Camp House C\n"<<"\t4.Camp House D\n"<<
	 "\t5.Camp House E\n"<< "Enter your location here = ";
 cin>>location;
 
 
 //2a. Mapping Choices
 string courseName;
 int days = 0;
 double regfee = 0.0;
 
 if (course==1){
 	courseName = "Photography";
 	days = 3;
 	regfee = 10000;
 }
 else if (course==2){
 	courseName = "Painting";
 	days = 5;
 	regfee = 8000;
 }
  else if (course==3){
 	courseName = "Fish Farming";
 	days = 7;
 	regfee = 15000;
 }
 else if (course==4){
 	courseName = "Baking";
 	days = 5;
 	regfee = 13000;
 }
 else if (course==5){
 	courseName = "Public Speaking";
 	days = 2;
 	regfee = 5000;
 }
 else{
 	cout<< "Invalid course selection. \n";
      return 1;
 }
 
 //2b Location
 string locname;
 double lodgingperday=0.0;
 
 if (location==1){
 locname="Camp House A";
 lodgingperday = 10000;
 }
 else  if (location==2){
 locname="Camp House B";
 lodgingperday = 2500;
}
else  if (location==3){
 locname="Camp House C";
 lodgingperday = 2500;
}
else  if (location==4){
 locname="Camp House D";
 lodgingperday = 13000;
}
else if (location==5){
 locname="Camp House E";
 lodgingperday = 5000;
}
else{
 cout<< "Invalid Location selection. \n";
 return 1;
 	
}
 //3. Compute Base 	
double lodgingcost  = lodgingperday * days;

//4a. decision rules
double lodgingdiscount = 0.0;
if (isPaustudent && (location==1 || location == 2)){
	lodgingdiscount= 0.05 * lodgingcost;
}
 double lodgingcostafter = lodgingcost - lodgingdiscount;
 
 //4b discount on registrationfee
 double regdiscount = 0.0;
 
 if ((days> 5) || (regfee > 12000)){
 	regdiscount = 0.03 * regfee;
 }

double regfeeafter = regfee- regdiscount;


double total = regfee + lodgingcostafter;


//5. Random bonus
int seed = time(0);
srand(seed);

int r = rand() % 100;

int promototal;
cout<< "Random draw: "<<r<<"\n";

	 if (r == 7 || r== 77 ){
	 	promototal = total - 500;
	 	cout << " You get a discount of 500: "<<promototal<<"\n";
	 }
     else{
	 cout<<"\n"<<"NO DISCOUNT"<<"\n";
	 promototal = total;
    }
    

 //first output
 cout<<"\n";
 cout<<"Here are your details\n";
 cout<<"Full name:"<<name<<"\n";
 //second output
 cout<<"PAU Student"<<(isPaustudent? "YES": "NO");
 cout<<"Course name:"<<courseName<<"\n";
 cout<<"Number of days:"<<days<<"\n";
 cout<<"registration fee:"<<regfee<<"\n";
 cout<<"Location name:"<<locname<<"\n";
 cout<<"Lodging per day fee:"<<lodgingperday<<"\n";
 cout<<"\n";
 cout<<"==================================\n";
 cout<<"total lodging cost: "<<lodgingcost<<"\n";
 cout <<"Total cost is  "<<total<<"\n";
 cout << " Your total after promo applied : "<<promototal<<"\n";
 return 0;
}
