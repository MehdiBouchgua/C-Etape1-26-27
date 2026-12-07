#include "Schedulable.h"
#include <iostream>

using namespace std;

Schedulable::Schedulable()
{
  cout << ">>> Schedulable : constructeur par defaut <<<" << endl;
  setId(0);
}

Schedulable::Schedulable(int i)
{
  cout << ">>> Schedulable : constructeur d'initialisation <<<" << endl;
  setId(i);
}

Schedulable::Schedulable(const Schedulable& s)
{
  cout << ">>> Schedulable : constructeur de copie <<<" << endl;
  setId(s.getId());
}

Schedulable::~Schedulable()
{
  cout << ">>> Schedulable : destructeur <<<" << endl;
}

int Schedulable::getId() const { return id; }
void Schedulable::setId(int i) { id = i; }

Schedulable& Schedulable::operator=(const Schedulable& s)
{
  if (this == &s) return *this;
  setId(s.getId());
  return *this;
}
