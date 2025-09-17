#include<iostream>
using namespace std;

class vehicle{
	public:
		string make;
		string model;
	
	void display() {
		cout<<"Make -> "<<make<<endl;
		cout<<"Model -> "<<model<<endl;
	}	
		
		
};

class car : public vehicle {
	public:
	 string engine;
	 
	 void display(){
	 	vehicle::display();
	 cout<<"Engine -> "<<engine<<endl; 
	 
	 }
};

int main() {
	car c1;
	
	c1.make="Honda";
	c1.model="Civic";
	c1.engine="CNG";
	
	c1.display();
	return 0;
}
