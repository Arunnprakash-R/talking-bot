#include <iostream>
#include <string>
#include <cstdlib>
#include <fstream>
#include "openai/openai.hpp"

// Read API key from file, then environment, then fallback
const std::string API_KEY = []() {
    // Try to read from api_key.txt file first
    std::ifstream keyFile("api_key.txt");
    if (keyFile.is_open()) {
        std::string key;
        std::getline(keyFile, key);
        keyFile.close();
        if (!key.empty()) return key;
    }
    
    // Fallback to environment variable
    if (const char* env = std::getenv("OPENAI_API_KEY")) {
        std::string s{env};
        if (!s.empty()) return s;
    }
    
    return std::string("YOUR_API_KEY");
}();

void print_bot_response(const std::string& response) {
    std::cout << "[Bot]: " << response << std::endl;
}

int main() {
    // Configure for OpenRouter API endpoint
    openai::start(API_KEY, "", true, "https://openrouter.ai/api/v1/");

    std::string user_input;
    print_bot_response("Hello! I'm an advanced chatbot powered by OpenRouter AI. How can I help you today?");

    while (true) {
        std::cout << "[You]: ";
        std::getline(std::cin, user_input);

        if (user_input == "exit" || user_input == "quit") {
            print_bot_response("Goodbye! It was nice talking to you.");
            break;
        }

        try {
            auto completion = openai::chat().create({
                {"model", "anthropic/claude-3.5-sonnet"},
                {"messages", {
                    {{"role", "user"}, {"content", user_input}}
                }}
            });

            std::string bot_response = completion["choices"][0]["message"]["content"];
            print_bot_response(bot_response);

        } catch (const std::exception& e) {
            std::cerr << "Error: " << e.what() << std::endl;
            print_bot_response("Sorry, something went wrong. Please try again.");
        }
    }

    return 0;
}
