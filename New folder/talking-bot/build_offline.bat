@echo off
echo Building offline chatbot with comprehensive knowledge...
echo =======================================================
echo.

REM Compile using WSL (no curl or internet dependencies needed)
wsl -d Ubuntu -- bash -lc "cd '/mnt/c/Users/arunn/Desktop/New folder/talking-bot' && g++ -std=c++17 -O2 local_bot.cpp -o local_chatbot"

if %ERRORLEVEL% equ 0 (
    echo ✓ Build successful!
    echo.
    echo To run your offline chatbot:
    echo wsl -d Ubuntu -- bash -lc "cd '/mnt/c/Users/arunn/Desktop/New folder/talking-bot' && ./local_chatbot"
    echo.
    echo Features:
    echo - No internet required
    echo - No API keys needed
    echo - Comprehensive knowledge built-in  
    echo - Instant responses
    echo.
    echo Knowledge areas include:
    echo - Advanced Mathematics ^& Physics
    echo - Computer Science ^& Programming
    echo - World History ^& Geography
    echo - Literature ^& Arts
    echo - Current Affairs ^& Economics
    echo - Philosophy ^& Religion
    echo - Sports ^& Culture
    echo.
    
    set /p choice="Run the chatbot now? (y/n): "
    if /i "%choice%"=="y" (
        echo Starting offline chatbot...
        echo ==========================
        wsl -d Ubuntu -- bash -lc "cd '/mnt/c/Users/arunn/Desktop/New folder/talking-bot' && ./local_chatbot"
    )
) else (
    echo ✗ Build failed!
    pause
    exit /b 1
)

pause