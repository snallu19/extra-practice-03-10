CXX=clang++
INCLUDES=-Iincludes/
CXXFLAGS=-std=c++20 -O0 -gdwarf-4 -Wall -Wextra -Werror -pedantic -fsanitize=address,undefined,implicit-conversion,local-bounds -fno-omit-frame-pointer -fno-optimize-sibling-calls -fsanitize-address-use-after-return=always -Wno-error=unused-parameter $(INCLUDES)

exec: bin/exec
demo: bin/demo
tests: bin/tests

bin/exec: ./includes/solution.hpp ./src/solution.cc ./src/driver.cc ./src/helper.cc
	$(CXX) $(CXXFLAGS) ./src/driver.cc ./src/solution.cc ./src/helper.cc   -o $@

bin/demo: ./includes/demo.hpp ./includes/helper.hpp ./src/demo.cc ./src/helper.cc
	$(CXX) $(CXXFLAGS) ./src/demo.cc ./src/helper.cc  -o $@

bin/tests: ./includes/solution.hpp ./src/solution.cc ./tests/tests.cc ./src/helper.cc
	$(CXX) -std=c++20 -Iincludes -gdwarf-4 -fstandalone-debug -O0 -Wall -Wextra -pedantic ./tests/tests.cc  ./src/solution.cc  ./src/helper.cc  -o $@


.DEFAULT_GOAL := exec
.PHONY: clean exec demo tests

clean:
	rm -fr bin/* obj/*