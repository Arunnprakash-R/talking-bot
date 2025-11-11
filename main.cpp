#include <iostream>
#include <string>
#include "openai/openai.hpp"

// This is a placeholder for your API key.
// Make sure to replace it with your actual key.
const std::string API_KEY = "YOUR_API_KEY";

void print_bot_response(const std::string& response) {
    std::cout << "[Bot]: " << response << std::endl;
}

int main() {
    openai::start(API_KEY);

    std::string user_input;
    print_bot_response("Hello! I'm an advanced chatbot powered by OpenAI. How can I help you today?");

    while (true) {
        std::cout << "[You]: ";
        std::getline(std::cin, user_input);

        if (user_input == "exit" || user_input == "quit") {
            print_bot_response("Goodbye! It was nice talking to you.");
            break;
        }

        try {
            auto completion = openai::chat().create({
                {"model", "gpt-3.5-turbo"},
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
