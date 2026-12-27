```cpp
#pragma once
#include <string>
class SafetyEngine {
public:
    virtual ~SafetyEngine();
    virtual bool isInteractionSafe(const std::string& drugName) = 0;
};
```
