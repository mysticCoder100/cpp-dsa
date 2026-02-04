#include "IntCell.h"

IntCell::IntCell(int value) : storedValue{value} {}

int IntCell::read() const { return storedValue; }

void IntCell::write(int newValue) { storedValue = newValue; }