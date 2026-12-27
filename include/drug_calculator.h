```cpp
#pragma once
#include <iostream>
#include <vector>
#include <string>
#include "safety_engine.h"

using namespace std;
class DrugCalculator {
public:
    DrugCalculator();
    ~DrugCalculator();
    double calculateDosage(double weight, string drugName);
private:
    SafetyEngine* safetyEngine_; // Pointer to the safety engine for interaction checks
};
```
