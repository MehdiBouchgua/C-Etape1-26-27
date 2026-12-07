#include "Exception.h"

using namespace std;

Exception::Exception() { setMessage("Erreur inconnue"); }
Exception::Exception(const string& m) { setMessage(m); }
Exception::Exception(const Exception& e) { setMessage(e.getMessage()); }
Exception::~Exception() {}

void Exception::setMessage(const string& m) { message = m; }
string Exception::getMessage() const { return message; }