#include<iostream>
using namespace std;

class student{
	private:
		string name;
		int rollnum;
		double marks;
		char grade;
		
		public:
			student(string n,int r,double  m) {
				name=n;
				rollnum=r;
				marks=m;
			}
			
		void calculategrade() {
			if(marks>=90) {
				grade='A';
			}
			else if (marks>=80) {
				grade='B';
			} else if (marks>=70) {
				grade='C';
			}
			else {
				grade= 'F';
			}
		}
		
	void display() {
		cout<<"Name : "<<name<<endl;
		cout<<"Roll Number :"<<rollnum<<endl;
		cout<<"Marks :  "<<marks<<endl;
		cout<<"Grade :  "<<grade<<endl;
	}		
};

int main() {
	student s1("Momina",1,78);
	student s2("Zoya",2,80);
	
	s1.calculategrade();
	s2.calculategrade();
	
	s1.display();
	s2.display();
	
	return 0;
	
}
