
#include <iostream>
#include <string>
using namespace std;

class 	Clock{
	public:
		void display(){
			cout << "Displaying Time..."<< endl;
		}
		
	};
class Monitor{
	public:
		void display(){
			cout<<"Displaying healt data.."<<endl;
		}
};

class SmartWatch:public Clock, public Monitor{
	
};

int main(){
	SmartWatch myWatch;
	
	cout<< "Calling for Clock"<<endl;
	myWatch.Clock::display();
	
	cout<<"Calling for Monitor"<<endl;
	myWatch.Monitor::display();
	
	return 0;

}
