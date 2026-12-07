Test4:	Test4.cpp Schedulable.o Professor.o Group.o Classroom.o
	g++ -Wall Test4.cpp Schedulable.o Professor.o Group.o Classroom.o -o Test4

Schedulable.o:	Schedulable.cpp Schedulable.h
	g++ -Wall -c Schedulable.cpp

Professor.o:	Professor.cpp Professor.h Schedulable.h
	g++ -Wall -c Professor.cpp

Group.o:	Group.cpp Group.h Schedulable.h
	g++ -Wall -c Group.cpp

Classroom.o:	Classroom.cpp Classroom.h Schedulable.h
	g++ -Wall -c Classroom.cpp

clean:
	rm -f *.o Test4
