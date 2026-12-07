#ifndef SCHEDULABLE_H
#define SCHEDULABLE_H

#include <string>

class Schedulable
{
	protected:
		int id;

	public:
		Schedulable();
		Schedulable(int i);
		Schedulable(const Schedulable& s);
		virtual ~Schedulable();  //pour le delete via Schedulable*

		int getId() const;
		void setId(int i);

		Schedulable& operator=(const Schedulable& s);

		virtual std::string toString() const = 0; // =0 rend la methode virtuelle pure
		virtual std::string tuple() const = 0;



};

#endif
