#include<iostream>
using namespace std;

class calculator {
	private:
		int num1;
		int num2;
		
		public:
			void setnum(int a,int b) {
				num1=a;
				num2=b;
				
			}
			
			int add() {
				return num1+num2;
			}
};
int main() {
	calculator c1;
	
	c1.setnum(2,5);
	
	cout<<"Addition result : "<<c1.add()<<endl;
	return 0;
}
