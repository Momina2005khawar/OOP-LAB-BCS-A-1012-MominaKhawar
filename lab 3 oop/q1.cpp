#include<iostream>
using namespace std;

class student{
	public:
		string name;
		int rollnum;
};
int main() {
	student s1;
	s1.name="Momina";
	s1.rollnum= 187;
	
	cout<<"Student name : "<<s1.name<<endl;
	cout<<"Student roll number : "<<s1.rollnum<<endl;
	return 0;
}
