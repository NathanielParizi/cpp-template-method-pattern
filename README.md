# Template Method in C++

**Pattern type:** Behavioral (GoF).

A numeric importer fixes the parsing and summation workflow. Subclasses extract either raw or bracket-enclosed comma-separated fields.

## Design tradeoff

New formats reuse validation and accumulation. Subclasses must follow the base workflow.

## Big O complexity

For n input characters, parsing takes O(n) time and O(n) temporary space.

## Run with C++17

```sh
c++ -std=c++17 -pthread demo.cpp -o demo
./demo
c++ -std=c++17 -pthread tests.cpp -o tests
./tests
```

Example output

```text
5
```
