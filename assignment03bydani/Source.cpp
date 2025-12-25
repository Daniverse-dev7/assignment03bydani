#include<iostream>
#include<string>
using namespace std;
class User {
protected:
	string name;
	int id;
public:
	User(string Name = "", int idd = 0) {
		name = Name;
		id = idd;
		cout << " User Constructor invoked for  :" << name << endl;
	}
	void login() {
		cout << " User named  :" << name << " has successful login" << endl;
	}
	void logout() {
		cout << " User named :" << name << " has successful logout" << endl;
	}
	~User() {
		cout << "User  destructor invoked for :" << name << endl;
}

};
class Student :public User {
public:
	Student(string n, int i) :User(n, i) {
		cout << " Student constructor called for :" << name << endl;
	}
	void registerCourse() {
		cout << name<<" has  successfully registered course  " << endl;
 }
	~Student() {
		cout << "Student Destructor called for :" << name << endl;
	}

};
class Teacher:public User {
public:
	Teacher(string n, int i):User(n,i) {
		cout << " Teacher constructor called for :" << name << endl;
	}
	void uploadMarks() {
		cout <<name <<" uploaded marks " << endl;
	}
	~Teacher() {
		cout << " Teacher destructor called for :" << name << endl;
}
};
class Admin :public User {
public:
	Admin(string n, int i) :User(n, i) {
		cout << "Admin constructor called for :" << name << endl;
	}
	void manageSystem() {
		cout <<name<<"  managed system " << endl;
	}
	~Admin() {
		cout << " Admin destructor called for :"<<name << endl;
}
};
int main() {
	cout << endl;
	cout << "************************ USER OBJECT************************************" << endl;
	User u1("Daniyal", 2);
	u1.login();
	u1.logout();
	cout << endl;
	cout << "************************ Student OBJECT************************************" << endl;

	Student s1("Umer", 18);
	s1.login();
	s1.registerCourse();
	s1.logout();
	cout << endl;
	cout << "************************ Teacher OBJECT************************************" << endl;
	Teacher t1("Danii sir", 2);
	t1.login();
	t1.uploadMarks();
	t1.logout();
	cout << endl;
	cout << "************************ Admin OBJECT************************************" << endl;
	Admin a1("Zain", 24);
	a1.login();
	a1.manageSystem();
	a1.logout();
	return 0;
}