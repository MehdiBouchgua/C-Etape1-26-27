#ifndef EXCEPTION_H
#define EXCEPTION_H

#include <string>

class Exception
{
  protected:
    std::string message;

  public:
    Exception();
    Exception(const std::string& m);
    Exception(const Exception& e);
    virtual ~Exception();

    void setMessage(const std::string& m);
    std::string getMessage() const;
};

#endif