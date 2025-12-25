myStack:main.o
	c++ main.o -o myStack
main.o:main.cpp header.h
	c++ -c main.cpp
clean:
	@echo "cleaning up...."
	@rm -f *.o myStack
