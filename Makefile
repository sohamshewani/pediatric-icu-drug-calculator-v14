.PHONY: build test clean
build:
	g++ -std=c++17 -o drug_calculator src/drug_calculator.cpp -Iinclude -Llib

test:
	g++ -std=c++17 -o test_runner tests/test_runner.cpp -Itests -Iinclude -Llib
	./test_runner

clean:
	rm drug_calculator test_runner