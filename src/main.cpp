#include <cstdlib>
#include <iostream>
#include <string>
#include <algorithm>

#include "workbench/models.h"
#include "workbench/application.h"
#include "workbench/cli.h"
#include "workbench/mock_inference_backend.h"

using namespace workbench; 

int main()
{
    Cli cli;
    MockInferenceBackend mock_backend; 
    ModelConfig model_config;
    GenerationConfig generation_config; 

    Application app(cli, mock_backend, model_config, generation_config);
    app.runApplication(); 

    return EXIT_SUCCESS;
}
