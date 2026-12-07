#include "Professor.h"

using namespace std;

// Constructeur par défaut : la partie Schedulable est construite par défaut AVANT
Professor::Professor() : Schedulable()
{
  cout << ">>> Professor : constructeur par defaut <<<" << endl;
  setLastName("Default");
  setFirstName("Default");
}

// Initialisation : l'id est transmis au constructeur de Schedulable
Professor::Professor(int i, const string& ln, const string& fn) : Schedulable(i)
{
  cout << ">>> Professor : constructeur d'initialisation <<<" << endl;
  setLastName(ln);
  setFirstName(fn);
}

// Copie : p est passé à Schedulable(const Schedulable&).
// C'est permis car un Professor EST UN Schedulable (upcasting implicite)
Professor::Professor(const Professor& p) : Schedulable(p)
{
  cout << ">>> Professor : constructeur de copie <<<" << endl;
  setLastName(p.getLastName());
  setFirstName(p.getFirstName());
}

Professor::~Professor()
{
  cout << ">>> Professor : destructeur <<<" << endl;
}

// Setters / getters
void Professor::setLastName(const string& ln)  { lastName = ln; }
void Professor::setFirstName(const string& fn) { firstName = fn; }
string Professor::getLastName() const  { return lastName; }
string Professor::getFirstName() const { return firstName; }

// "Wagner Jean-Marc"
string Professor::toString() const
{
  return lastName + " " + firstName;
}

// "3;Wagner;Jean-Marc"   (to_string convertit l'int en string)
string Professor::tuple() const
{
  return to_string(id) + ";" + lastName + ";" + firstName;
}

Professor& Professor::operator=(const Professor& p)
{
  if (this == &p) return *this;
  Schedulable::operator=(p);       // copie de la partie base (l'id)
  setLastName(p.getLastName());    // copie de la partie Professor
  setFirstName(p.getFirstName());
  return *this;
}

// L'énoncé : << affiche ce que retourne toString()
ostream& operator<<(ostream& os, const Professor& p)
{
  os << p.toString();
  return os;
}