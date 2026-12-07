#ifndef PROFESSOR_H
#define PROFESSOR_H

#include <string>
#include <iostream>
#include "Schedulable.h"

class Professor : public Schedulable          // Professor EST UN Schedulable
{
  private:
    std::string lastName;
    std::string firstName;

  public:
    Professor();
    Professor(int i, const std::string& ln, const std::string& fn);
    Professor(const Professor& p);
    ~Professor();

    void setLastName(const std::string& ln);
    void setFirstName(const std::string& fn);
    std::string getLastName() const;
    std::string getFirstName() const;

    // Virtuel pure = override
    std::string toString() const override;
    std::string tuple() const override;

    Professor& operator=(const Professor& p);
    friend std::ostream& operator<<(std::ostream& os, const Professor& p);
};

#endif