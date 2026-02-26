CXX=clang++
INCLUDES=-Iincludes/
CXXFLAGS=-std=c++20 -O0 -Wall -Wextra -Werror -pedantic $(INCLUDES)
exec: bin/exec
tests: bin/tests

bin/exec: ./includes/solution.hpp ./src/solution.cc ./src/driver.cc
	$(CXX) $(CXXFLAGS) ./src/driver.cc ./src/solution.cc   -o $@

bin/tests: ./includes/solution.hpp ./src/solution.cc ./tests/tests.cc 
	$(CXX) -std=c++20 -Iincludes -gdwarf-4 -fstandalone-debug -O0 -Wall -Wextra -pedantic ./tests/tests.cc  ./src/solution.cc  -o $@


.DEFAULT_GOAL := exec
.PHONY: clean exec tests

clean:
	rm -fr bin/* obj/*