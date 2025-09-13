all: programa

BrazoRobotico.o: BrazoRobotico.cpp BrazoRobotico.h
	g++ -c BrazoRobotico.cpp

main.o: main.cpp BrazoRobotico.h
	g++ -c main.cpp

programa: main.o BrazoRobotico.o
	g++ -o programa main.o BrazoRobotico.o

clean:
	rm -f *.o programa

test: all
	./programa

