#pragma once

#include <iostream>
#include <string> 
#include <algorithm> 
#include "models.h"

// handles I/O
class Cli {
    public: 
        bool getInput(std::string& input) const
        {
            return static_cast<bool>(std::getline(std::cin, input)); 
        }

        void printHelp() const
        {
            std::cout << "Available commands.\n";
            std::cout << "- help\n";
            std::cout << "- status\n";
            std::cout << "- exit\n";
        }

        /*
        The status command should display:
             Whether a model is configured.
             Model name and model path.
             Default context size.
             Maximum new tokens.
             Temperature.
             Top-p.
             Inference backend status (still not integrated).
            Use the default values from the data structures. Since the model name and path are empty,
            the application should report that no model is configured.
        */
        void printStatus(
            const workbench::ModelConfig &model_config,
            const workbench::GenerationConfig &generation_config) const
        {
            std::cout << "\nApplication : C++ Local LLM Infernece Workbench\n";
            std::cout << "Project: C++ AI Inference & GPU Acceleration Lab\n";
            std::cout << "Developement stage : phase 02 - Building a CLI Application\n";
            std::cout << "Status: Initialization\n";

            std::cout << "Model Configured: "
                    << ((model_config.model_name.empty() && model_config.model_path.empty())
                            ? "No"
                            : "Yes")
                    << "\n";
            std::cout << "Model Name: " << model_config.model_name << "\n";
            std::cout << "Model Path: " << model_config.model_path << "\n";
            std::cout << "Default Context Size: " << model_config.context_size << "\n";
            std::cout << "Maximum New Tokens: " << generation_config.max_new_tokens << "\n";
            std::cout << "Temperature: " << generation_config.temperature << "\n";
            std::cout << "Top-p: " << generation_config.top_p << "\n";
            std::cout << "Top-p: " << generation_config.top_p << "\n";
            std::cout << "Inference backend: Not integrated yet\n";
        }

        void printWelcomeMessage() const
        {
            std::cout << "Welcome to C++ Local Inference Workbench!\n\n";
            std::cout << "Available commands.\n";
            std::cout << "- help\n";
            std::cout << "- status\n";
            std::cout << "- exit\n";
        }

        std::string trim(const std::string &text) const
        {
            // find the first non-whitespace character in the string
            const auto first = find_if_not(
                text.begin(),
                text.end(),
                [](unsigned char character)
                { return std::isspace(character); });
            // if the string is empty or contains only whitespace, return an empty string
            if (first == text.end())
            {
                return "";
            }

            // find the last non-whitespace character in the string
            const auto last = find_if_not(
                text.rbegin(),
                text.rend(),
                [](unsigned char character)
                { return std::isspace(character); });

            return std::string(first, last.base());
        }

        std::string normalizeCommand(const std::string &command) const
        {
            std::string normalized = trim(command);
            std::transform(
                normalized.begin(),
                normalized.end(),
                normalized.begin(),
                [](unsigned char character)
                {
                    return static_cast<char>(std::tolower(character));
                });

            return normalized;
        }
        
        
};