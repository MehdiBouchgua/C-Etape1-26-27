#include "Time.h"
#include <string>
#include <iostream>

using namespace std;

namespace planning{


	//Constructeur par défaut
	Time::Time()
	{
		cout << ">>> Time : Constructeur par défaut <<<" << endl;
		setHour(0);
		setMinute(0);
	}

	//Constructeur d'initialisation (heure, minute)
	Time::Time(int h, int m)
	{
		cout << ">>> Time : Constructeur d'initialisation (heure, minute) <<<" << endl;
		setHour(h);       // ÉTAPE 5 : peut lancer INVALID_HOUR
		setMinute(m);     // ÉTAPE 5 : peut lancer INVALID_MINUTE
	}

	//Constructeur d'initialisation (durée en minutes)
	Time::Time(int duration)
	{
		cout << ">>> Time : Constructeur d'initialisation (duree) <<<" << endl;
		setHour(duration / 60);
		setMinute(duration % 60);
	}


	//Constructeur de copie
	Time::Time(const Time &t)
	{
		cout << ">>> Time : Constructeur de copie <<<" << endl;
		setHour(t.getHour());
		setMinute(t.getMinute());
	}

	//Destructeur
	Time::~Time()
	{
		cout << ">>> Time : Destructeur <<<" << endl;
	}


	//SETTERS
	void Time::setHour(int h)
	{
		// ÉTAPE 5 : heure valide entre 0 et 23
		if (h < 0 || h > 23)
			throw TimeException("Heure invalide : " + to_string(h), TimeException::INVALID_HOUR);
		hour = h;
	}

	void Time::setMinute(int m)
	{
		// ÉTAPE 5 : minutes valides entre 0 et 59
		if (m < 0 || m > 59)
			throw TimeException("Minutes invalides : " + to_string(m), TimeException::INVALID_MINUTE);
		minute = m;
	}

	//GETTERS
	int Time::getHour() const
	{
		return hour;
	}

	int Time::getMinute() const
	{
		return minute;
	}

	void Time::display() const
	{
		if (hour < 10) cout << '0';
		cout << hour;
		cout << "h";
		if (minute < 10) cout << '0';
		cout << minute;
	}

	int Time::toMinutes() const
	{
		return hour * 60 + minute;
	}

	// ÉTAPE 5 : vérifie qu'un résultat de + ou - reste entre 00h00 et 23h59
	void Time::checkOverflow(int total)
	{
		if (total < 0 || total > 23 * 60 + 59)
			throw TimeException("Depassement : resultat hors de [00h00 - 23h59]", TimeException::OVERFLOW);
	}

	// OPERATOR =
	Time& Time::operator=(const Time& t)
	{
	    cout << ">>> Time : operateur = <<<" << endl;
	    if (this == &t) return *this;
	    setHour(t.getHour());
	    setMinute(t.getMinute());
	    return *this;
	}

	// OPERATOR +
	// Time + int
	Time Time::operator+(int m) const
	{
	    int total = toMinutes() + m;
	    checkOverflow(total);            // ÉTAPE 5
	    return Time(total);
	}

	// Time + Time
	Time Time::operator+(const Time& t) const
	{
	    int total = toMinutes() + t.toMinutes();
	    checkOverflow(total);            // ÉTAPE 5
	    return Time(total);
	}

	// int + Time   (friend : pas de Time:: devant)
	Time operator+(int m, const Time& t)
	{
	    return t + m;                    // réutilise Time + int, donc vérifié aussi
	}



	// OPERATOR -
	// Time - int
	Time Time::operator-(int m) const
	{
	    int total = toMinutes() - m;
	    checkOverflow(total);            // ÉTAPE 5
	    return Time(total);
	}

	// Time - Time
	Time Time::operator-(const Time& t) const
	{
	    int total = toMinutes() - t.toMinutes();
	    checkOverflow(total);            // ÉTAPE 5
	    return Time(total);
	}

	// int - Time   (friend : pas de Time:: devant)
	Time operator-(int m, const Time& t)
	{
	    int total = m - t.toMinutes();
	    Time::checkOverflow(total);      // ÉTAPE 5 (accès autorisé : friend)
	    return Time(total);
	}

	//OPERATOR < > ==
	bool Time::operator<(const Time& t) const
	{
	    return toMinutes() < t.toMinutes();
	}

	bool Time::operator>(const Time& t) const
	{
	    return toMinutes() > t.toMinutes();
	}

	bool Time::operator==(const Time& t) const
	{
	    return toMinutes() == t.toMinutes();
	}

	//OPERATOR << >>
	ostream& operator<<(ostream& os, const Time& t)
	{
	    if (t.hour < 10) os << '0';
	    os << t.hour << 'h';  // Attention : on écrit dans le flux os, pas dans cout
	    if (t.minute < 10) os << '0';
	    os << t.minute;
	    return os;
	}

	istream& operator>>(istream& is, Time& t)
	{
	    int h, m;
	    char sep;               // récupère le 'h' de « 14h20 »
	    is >> h >> sep >> m;
	    t.setHour(h);           // ÉTAPE 5 : les setters vérifient la saisie
	    t.setMinute(m);
	    return is;
	}

	//OPERATOR ++ --
	// ++h
	Time& Time::operator++()
	{
	    *this = *this + 30;   // réutilise + (donc OVERFLOW vérifié) et =
	    return *this;
	}

	// h++
	Time Time::operator++(int)
	{
	    Time old(*this);      // sauvegarde l'ancienne valeur
	    ++(*this);            // réutilise le pré-incrément
	    return old;
	}

	// --h
	Time& Time::operator--()
	{
	    *this = *this - 30;   // réutilise - (donc OVERFLOW vérifié) et =
	    return *this;
	}

	// h--
	Time Time::operator--(int)
	{
	    Time old(*this);      // sauvegarde l'ancienne valeur
	    --(*this);            // réutilise le pré-décrément
	    return old;
	}

}