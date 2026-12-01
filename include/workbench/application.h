#pragma once

#include "cli.h"
#include "models.h"
#include "inference_backend.h"

using namespace workbench; 

class Application {
    public: 
        Application(const Cli& cli_, 
                    const InferenceBackend& inference_backend_, 
                    const ModelConfig& model_config_, 
                    const GenerationConfig& generation_config_) :
                    m_cli(cli_)
                    , m_inference_backend(inference_backend_)
                    , m_model_config(model_config_)
                    , m_generation_config(generation_config_) {}

        void runApplication()
        {
            m_cli.printWelcomeMessage();             
            std::string input;

            while (true)
            {
                std::cout << "\n>" << std::flush;
                if (!m_cli.getInput(input))
                {
                    std::cout << "\nEnd of input detected. Shutting down the application... " << std::endl;
                    break;
                }
                if (!handleCommand(input)) // false == Exit command was entered
                {
                    break;
                }
            }
        }

    private: 
        bool handleCommand(const std::string &input) const
        {
            const std::string command = m_cli.normalizeCommand(input);
            if (command.empty())
                return true;
            if (command == "help")
            {
                m_cli.printHelp();
            }
            else if (command == "status")
            {
                m_cli.printStatus(m_model_config, m_generation_config);
            }
            else if (command == "exit")
            {
                std::cout << "\n shutting down the application... " << std::endl;
                return false;
            }
            else
            {
                std::cout << "\nUnknown Command.\n";
                std::cout << "Type 'help' to see the list of available commands.\n";
            }
            return true;
        }

        const Cli& m_cli; 
        const InferenceBackend& m_inference_backend;
        const ModelConfig& m_model_config; 
        const GenerationConfig& m_generation_config;
};