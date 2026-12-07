#include "TimingException.h"

using namespace std;

namespace planning
{
  const int TimingException::INVALID_DAY = 1;
  const int TimingException::NO_TIMING   = 2;

  TimingException::TimingException() : Exception() { setCode(0); }
  TimingException::TimingException(const string& m, int c) : Exception(m) { setCode(c); }
  TimingException::TimingException(const TimingException& e) : Exception(e) { setCode(e.getCode()); }
  TimingException::~TimingException() {}

  void TimingException::setCode(int c) { code = c; }
  int TimingException::getCode() const { return code; }
}