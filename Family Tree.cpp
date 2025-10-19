#include<iostream>

using namespace std;

class dada{
	string name;
	string priority;
	string gender;
	int age;
	
	
	//constructor
	public:											//Access Modifier is very important 
	dada(string n, string p, string g, int a){
		name=n;
		priority=p;
		gender=g;
		age=a;
		
	}

void function(){
	
	cout<<"Name: "<<name<<endl<<endl;
	cout<<"Priority: "<<priority<<endl<<endl;
	cout<<"Gender: "<<gender<<endl<<endl;
	cout<<"Age: "<<age<<endl<<endl;
	cout<<"----------------------"<<endl;
	
}

	
	
};



int main(){
	
	
	dada d1("H.M.Jan", "Most Senior", "Male", 55);
	dada d2("Asad", "Senior", "Male", 45);
	dada d3("Zaid", "Adult", "Male", 55);
	
d1.function();
d2.function();
d3.function();

}