#include <iostream>
using namespace std;

int main(){
	int year;
	cout<<"What year were you born in? ";
	cin >> year;
	
	switch (year % 12) {
	  case 0: cout <<" Your Zodiac sign is a monkey (That's so funny)"<< endl;
	  break;
	  
	  case 1: cout <<" A Rooster! That's your zodiac sign"<< endl;
	  break;
	  
	  case 2: cout <<"Your Zodiac sign is  a Dog \n"<<" I hope you're Loyal \n"<< endl;
	  break;
	  case 3: cout <<" You're a Pig"<< endl;
	  break;
	  case 4: cout <<"Your Zodiac sign is a Rat"<< endl;
	  break;
	  case 5: cout <<"Your Zodiac sign is an Ox"<< endl;
	  break;
	  case 6: cout <<" Your Zodiac sign is a Tiger"<< endl;
	  break;
	  case 7: cout <<" Your Zodiac sign is a Rabbit, how cute"<< endl;
	  break;
	  case 8: cout <<" Your Zodiac sign is A Dragon, how SCARYY"<< endl;
	  break;
	  case 9: cout <<"Your Zodiac sign is a snake"<< endl;
	  break;
	  case 10: cout <<"Your Zodiac sign is a horse"<< endl;
   	  break;
	  case 11: cout <<"Your Zodiac sign is a sheep"<< endl;
	  break;
}
return 0;
}
