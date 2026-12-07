OBJS = Time.o Timing.o Event.o Exception.o TimeException.o TimingException.o

Test5:	Test5.cpp $(OBJS)
	g++ -Wall Test5.cpp $(OBJS) -o Test5

Exception.o:	Exception.cpp Exception.h
	g++ -Wall -c Exception.cpp

TimeException.o:	TimeException.cpp TimeException.h Exception.h
	g++ -Wall -c TimeException.cpp

TimingException.o:	TimingException.cpp TimingException.h Exception.h
	g++ -Wall -c TimingException.cpp

Time.o:	Time.cpp Time.h TimeException.h Exception.h
	g++ -Wall -c Time.cpp

Timing.o:	Timing.cpp Timing.h Time.h TimingException.h TimeException.h Exception.h
	g++ -Wall -c Timing.cpp

Event.o:	Event.cpp Event.h Timing.h Time.h TimingException.h TimeException.h Exception.h
	g++ -Wall -c Event.cpp

clean:
	rm -f *.o Test5
