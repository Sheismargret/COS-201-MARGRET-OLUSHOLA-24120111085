#include <iostream>

using namespace std;

class Employee{
public: //access modifier
    string Name; //attributes of the class employee
	string Company;
	int Age;	
public:	
	Employee(string name, string company, int age){
		Name = name;
		Company = company;
		Age = age;
	}
	
	 void setName(string name){
	 Name = name;
	 }//a set function for name
	 
	 string getName(){
	 	return Name;
	 }
	 
	 void setCompany(string company){
	 Name = Company;
	 }
	 
	 string getCompany(){
	 	return Company;
	 }
	 void setAge(int age){
	 if (age>= 18){
	 	Age = age;
}
	 }
	 
	 int getAge(){
	 	return Age;
	 }
	void introduceSelf(){
		cout<<"My name is "<<Name<< endl;
		cout<<"I work at company "<<Company<< endl;
		cout<<"I am "<<Age<<"years old"<< endl;
	}
	
};
int main(){
	Employee employee1 = Employee("Dapo", "PAU",29);
	/*employee1.name = "dapo";
	employee1.Company = "PAU";
	employee1.age = 29;
	employee1.introduceSelf();*/
		employee1.introduceSelf();
	employee1.setAge(39);
	cout<<employee1.getName()<<" is now "<<employee1.getAge()<<" years old"<<endl;
	
	Employee employee2 = Employee("Opeyemi,", "The bells", 43);
	/*employee2.name = "opeyemi";
	employee2.Company = "The bells";
	employee2.age = 43;
	employee2.introduceSelf();*/
	employee2.introduceSelf();
}
