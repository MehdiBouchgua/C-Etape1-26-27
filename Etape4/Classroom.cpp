#include "Classroom.h"

using namespace std;

Classroom::Classroom() : Schedulable()
{
  cout << ">>> Classroom : constructeur par defaut <<<" << endl;
  setName("Default");
  setSeatingCapacity(0);
}

Classroom::Classroom(int i, const string& n, int sc) : Schedulable(i)
{
  cout << ">>> Classroom : constructeur d'initialisation <<<" << endl;
  setName(n);
  setSeatingCapacity(sc);
}

Classroom::Classroom(const Classroom& c) : Schedulable(c)
{
  cout << ">>> Classroom : constructeur de copie <<<" << endl;
  setName(c.getName());
  setSeatingCapacity(c.getSeatingCapacity());
}

Classroom::~Classroom()
{
  cout << ">>> Classroom : destructeur <<<" << endl;
}

void Classroom::setName(const string& n)  { name = n; }
void Classroom::setSeatingCapacity(int sc) { seatingCapacity = sc; }
string Classroom::getName() const          { return name; }
int Classroom::getSeatingCapacity() const  { return seatingCapacity; }

// "AN (100)"
string Classroom::toString() const
{
  return name + " (" + to_string(seatingCapacity) + ")";
}

//énoncé : id;name (seatingCapacity)
string Classroom::tuple() const
{
  return to_string(id) + ";" + toString();
}

Classroom& Classroom::operator=(const Classroom& c)
{
  if (this == &c) return *this;
  Schedulable::operator=(c);
  setName(c.getName());
  setSeatingCapacity(c.getSeatingCapacity());
  return *this;
}

ostream& operator<<(ostream& os, const Classroom& c)
{
  os << c.toString();
  return os;
}