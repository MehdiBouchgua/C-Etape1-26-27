#include "Group.h"

using namespace std;

Group::Group() : Schedulable()
{
  cout << ">>> Group : constructeur par defaut <<<" << endl;
  setName("Default");
}

Group::Group(int i, const string& n) : Schedulable(i)
{
  cout << ">>> Group : constructeur d'initialisation <<<" << endl;
  setName(n);
}

Group::Group(const Group& g) : Schedulable(g)
{
  cout << ">>> Group : constructeur de copie <<<" << endl;
  setName(g.getName());
}

Group::~Group()
{
  cout << ">>> Group : destructeur <<<" << endl;
}

void Group::setName(const string& n) { name = n; }
string Group::getName() const { return name; }

string Group::toString() const { return name; }                        
string Group::tuple() const    { return to_string(id) + ";" + name; }  

Group& Group::operator=(const Group& g)
{
  if (this == &g) return *this;
  Schedulable::operator=(g);
  setName(g.getName());
  return *this;
}

ostream& operator<<(ostream& os, const Group& g)
{
  os << g.toString();
  return os;
}