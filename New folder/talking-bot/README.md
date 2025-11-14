# Talking Bot

A C++ chatbot that uses OpenAI-compatible APIs (like OpenRouter) to provide conversational AI responses.

## Quick Start

### Windows (Recommended)
1. Open PowerShell in this directory
2. Run: `.\run.ps1`
3. Enter your OpenRouter API key when prompted (input is hidden)
4. Chat with the bot! Type `exit` or `quit` to stop.

### WSL/Linux Manual
```bash
# Build optimized version
./build_and_run.sh

# Or build manually
g++ -std=c++17 -O3 main.cpp -o talking-bot -lcurl

# Set API key and run
export OPENAI_API_KEY='your-api-key-here'
./talking-bot
```

## Features

- **Fast**: Optimized build with HTTP/2, gzip compression, and connection reuse
- **Secure**: API key read from environment (never hardcoded)
- **Cross-platform**: Works on Windows (WSL), Linux, macOS
- **Easy**: Single PowerShell command to build and run

## Requirements

- **Windows**: WSL with Ubuntu installed
- **Linux/macOS**: g++, libcurl development headers
- **API Key**: OpenRouter or OpenAI API key

## API Providers

This bot works with:
- OpenRouter (recommended for variety): Set `OPENAI_API_KEY` to your `sk-or-v1-...` key
- OpenAI: Use your `sk-...` key
- Other OpenAI-compatible endpoints

## Files

- `main.cpp`: Main application
- `openai/openai.hpp`: OpenAI API client library
- `build_and_run.sh`: Build script for WSL/Linux
- `run.ps1`: Windows PowerShell wrapper with secure key input

## Usage

The bot will greet you, and you can interact with it by typing messages in the console. To exit the conversation, simply type `exit` or `quit`.
