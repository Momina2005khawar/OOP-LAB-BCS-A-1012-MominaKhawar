#include<iostream>
using namespace std;

class student{
	public:
		string name;
	private:	
		int rollnum;
		
	public:
	void setrollnum(int num) {
		rollnum=num;
	}	
	int getrollnum() {
		return rollnum;
	}
};
int main() {
	student s1;
	s1.name="Momina";
	 
	 
	 s1.setrollnum(354);
	
	cout<<"Student name : "<<s1.name<<endl;
	cout<<"Student roll number : "<<s1.getrollnum()<<endl;
	return 0;
}
