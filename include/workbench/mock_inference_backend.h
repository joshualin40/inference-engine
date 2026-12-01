#include "inference_backend.h"

class MockInferenceBackend: public InferenceBackend {
    public:
        std::string name() const override {
            return "MockInferenceBackend";
        }

        bool isInferenceReady() const noexcept override {
            return false; 
        }

        bool isRuntimeIntegrated() const noexcept override {
            return false; 
        }

    ~MockInferenceBackend() override {}
};