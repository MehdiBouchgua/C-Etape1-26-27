#include "Timing.h"
#include <string>
#include <iostream>

using namespace std;

namespace planning{


	const string Timing::MONDAY    = "Lundi";
	const string Timing::TUESDAY   = "Mardi";
	const string Timing::WEDNESDAY = "Mercredi";
	const string Timing::THURSDAY  = "Jeudi";
	const string Timing::FRIDAY    = "Vendredi";
	const string Timing::SATURDAY  = "Samedi";
	const string Timing::SUNDAY    = "Dimanche";

	
	//Constructeur par defaut
	Timing::Timing()
	{
		cout << ">>> Timing : constructeur par défaut <<<" << endl;
		setDay(MONDAY);
	}


	//Constructeur d'initialisation
	Timing::Timing(const string& d, const Time& s, const Time& dur)
	{
		cout << ">>> Timing: constructeur d'initialisation <<<<" << endl;
		setDay(d);
		setStart(s);
		setDuration(dur);
	}

	//Constructeur de copie
	Timing::Timing(const Timing& t)
	{
		cout << ">>> Timing : constructeur de copie <<<<" << endl;
		setDay(t.getDay());
		setStart(t.getStart());
		setDuration(t.getDuration());
	}

	// Destructeur
	Timing::~Timing()
	{
		cout << ">>> Timing: Destructeur <<<<" << endl;
	}


	//SETTERS

	void Timing::setDay(const string& d)
	{
	  // ÉTAPE 5 : le jour doit être l'une des 7 constantes
	  if (d != MONDAY && d != TUESDAY && d != WEDNESDAY && d != THURSDAY &&
	      d != FRIDAY && d != SATURDAY && d != SUNDAY)
	    throw TimingException("Jour invalide : " + d, TimingException::INVALID_DAY);
	  day = d;
	}

	void Timing::setStart(const Time& s)
	{
		start = s;
	}

	void Timing::setDuration(const Time& dur)
	{
		duration = dur;
	}


	//GETTERS

	string Timing::getDay() const
	{
		return day;
	}

	const Time& Timing::getStart() const
	{
		return start;
	}

	const Time& Timing::getDuration() const
	{
		return duration;
	}


	void Timing::display() const
	{
	    cout << day << " a ";
	    start.display();
	    cout << " (";
	    duration.display();
	    cout << ")";
	}

	int Timing::dayNumber() const
	{
	    if (day == MONDAY)    return 1;
	    if (day == TUESDAY)   return 2;
	    if (day == TUESDAY)   return 2;
	    if (day == WEDNESDAY)   return 3;
	    if (day == THURSDAY)   return 4;
	    if (day == FRIDAY)   return 5;
	    if (day == SATURDAY)   return 6;
	    if (day == SUNDAY)   return 7;
	    
	    return 0;
	}

	bool Timing::operator<(const Timing& t) const
	{
	    if (dayNumber() != t.dayNumber())               
	        return dayNumber() < t.dayNumber();
	    if (!(start == t.start))                          
	        return start < t.start;
	    return duration < t.duration;                     
	}

	bool Timing::operator==(const Timing& t) const
	{
	    return day == t.day && start == t.start && duration == t.duration;
	}

	bool Timing::operator>(const Timing& t) const
	{
	    return t < *this;     // a > b  ⟺  b < a
	}

}