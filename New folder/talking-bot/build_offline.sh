#!/bin/bash
# Simple build script for the offline chatbot

echo "Building offline chatbot with comprehensive knowledge..."
echo "======================================================="

# Compile the local bot (no curl or internet dependencies needed)
g++ -std=c++17 -O2 local_bot.cpp -o local_chatbot

if [ $? -eq 0 ]; then
    echo "✅ Build successful!"
    echo ""
    echo "To run your offline chatbot:"
    echo "./local_chatbot"
    echo ""
    echo "Features:"
    echo "- No internet required"
    echo "- No API keys needed" 
    echo "- Comprehensive knowledge built-in"
    echo "- Instant responses"
    echo ""
    echo "Knowledge areas include:"
    echo "- Advanced Mathematics & Physics"
    echo "- Computer Science & Programming"
    echo "- World History & Geography"
    echo "- Literature & Arts"
    echo "- Current Affairs & Economics"
    echo "- Philosophy & Religion"
    echo "- Sports & Culture"
    echo ""
    
    # Automatically run if user wants
    read -p "Run the chatbot now? (y/n): " -n 1 -r
    echo
    if [[ $REPLY =~ ^[Yy]$ ]]; then
        echo "Starting offline chatbot..."
        echo "=========================="
        ./local_chatbot
    fi
else
    echo "❌ Build failed!"
    exit 1
fi