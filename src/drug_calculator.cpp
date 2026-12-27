```cpp
#include "drug_calculator.h"
class DrugCalculator {
public:
    DrugCalculator() : safetyEngine_(new SafetyEngine()) {} // Initialize with a safety engine instance
    ~DrugCalculator() { delete safetyEngine_; } // Ensure the safety engine is deleted when this object is destroyed

    double calculateDosage(double weight, string drugName) {
        if (weight <= 0 || drugName.empty()) {
            throw invalid_argument("Invalid input: weight must be positive and drug name cannot be empty");
        }

        try {
            // Perform dosage calculation logic here. For simplicity, assume a placeholder function.
            double initialDosage = getInitialDosage(weight, drugName);

            // Validate the interaction with safety engine
            if (safetyEngine_->isInteractionSafe(drugName)) {
                return initialDosage;
            } else {
                throw runtime_error("Drug interaction detected");
            }
        } catch (const exception& e) {
            cerr << "Error: " << e.what() << endl;
            return 0.0; // Return a safe dosage
        }
    }
private:
    double getInitialDosage(double weight, string drugName) {
        // Placeholder function to simulate calculation logic
        return (weight * 1.5); // Simple example: 1.5 mg/kg
    }
    SafetyEngine* safetyEngine_; // Pointer to the safety engine for interaction checks
};
```
