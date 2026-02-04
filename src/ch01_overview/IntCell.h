#pragma once

class IntCell {
  int storedValue;

public:
  explicit IntCell(int value = 0);
  int read() const;
  void write(int newValue);
};