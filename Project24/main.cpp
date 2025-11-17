#include <iostream>
#include <string>
using namespace std;

class Animal
{
protected:
	string type;
	int age;
	int weight;
	string food;
public:
	Animal(){}
	Animal(string t, int a, int w, string f)
	{
		type = t;
		age = a;
		weight = w;
		food = f;
	}
	void Eat()
	{
		cout << "Eat animal";
	}
	void Move()
	{
		cout << "Animal move";
	}
	void Print()
	{
		cout << "type: " << type << "\tage: " << age << "\tweight: " << weight << "\tfood: " << food << endl;
	}

};


class Elephant : public Animal
{
	string mainland;
public: 
	Elephant(){}
	Elephant(string t, int a, int w, string f, string m):Animal(t,a,w,f)
	{
		mainland = m;
	}
	void Eat()
	{
		cout << "Eat animal";
	}
	void Move()
	{
		cout << "Animal move";
	}
	void Print()
	{
		Animal::Print();
		cout << "Mainland: " << mainland << endl;
	}
};

class Penguin : public Animal
{
	string mainland;
public:
	Penguin() {}
	Penguin(string t, int a, int w, string f, string m) :Animal(t, a, w, f)
	{
		mainland = m;
	}
	void Eat()
	{
		cout << "Eat animal";
	}
	void Move()
	{
		cout << "Animal move";
	}
	void Print()
	{
		Animal::Print();
		cout << "Mainland: " << mainland << endl;
	}
};

class Shark : public Animal
{
	int biteForce;
public:
	Shark() {}
	Shark(string t, int a, int w, string f, int b) :Animal(t, a, w, f)
	{
		biteForce = b;
	}
	void Eat()
	{
		cout << "Eat animal";
	}
	void Move()
	{
		cout << "Animal move";
	}
	void Print()
	{
		Animal::Print();
		cout << "bite Force: " << biteForce << endl;
	}
};


class Parrot : public Animal
{
	bool speaking;
public:
	Parrot() {}
	Parrot(string t, int a, int w, string f, bool s) :Animal(t, a, w, f)
	{
		speaking = s;
	}
	void Eat()
	{
		cout << "Eat animal";
	}
	void Move()
	{
		cout << "Animal move";
	}
	void Print()
	{
		Animal::Print();
		cout << "speaking: " << speaking << endl;
	}
};

int main()
{
	Elephant obj1("Elephant", 48, 370, "herbivorous", "East Asia");
	obj1.Print();

	Penguin obj2("Penguin", 10, 45, "carnivorous", "Australia");
	obj2.Print();


	Shark obj3("Shark", 10, 45, "carnivorous", 25);
	obj3.Print();


	Parrot obj4("Parrot", 10, 45, "herbivorous", true);
	obj4.Print();
}