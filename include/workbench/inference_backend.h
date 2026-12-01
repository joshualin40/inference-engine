#pragma once 

#include <string>

class InferenceBackend
{
    public:
    virtual std::string name() const = 0;
    virtual bool isInferenceReady() const noexcept = 0;
    virtual bool isRuntimeIntegrated() const noexcept = 0;
    virtual ~InferenceBackend() = default;
};