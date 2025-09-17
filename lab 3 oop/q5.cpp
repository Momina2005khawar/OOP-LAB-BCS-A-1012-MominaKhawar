#include<iostream>
using namespace std;

class concrete {
	private:
		string message;
		
		public:
	concrete(string m) {
		message=m;
	}	
	void display() {
		cout<<"Message is  "<<message<<endl;
	}
};

int main () {
	concrete obj("HELLO");
	
	obj.display();
	return 0;
}
