# PowerShell wrapper to run the talking-bot with secure API key input
# This script prompts for your OpenRouter API key (input is hidden) and runs the program in WSL

Write-Host "Talking Bot Runner" -ForegroundColor Green
Write-Host "=================" -ForegroundColor Green

# Check if WSL Ubuntu is available
try {
    $wslCheck = wsl -d Ubuntu -- bash -c "echo OK" 2>$null
    if ($wslCheck -ne "OK") {
        throw "WSL Ubuntu not responding"
    }
} catch {
    Write-Host "Error: WSL Ubuntu is not available or not running." -ForegroundColor Red
    Write-Host "Please ensure WSL and Ubuntu are installed and working." -ForegroundColor Yellow
    exit 1
}

# Prompt for API key (secure input - no echo)
Write-Host "Enter your OpenRouter API key (input will be hidden): " -NoNewline
$secureKey = Read-Host -AsSecureString
$apiKey = [Runtime.InteropServices.Marshal]::PtrToStringAuto([Runtime.InteropServices.Marshal]::SecureStringToBSTR($secureKey))

if ([string]::IsNullOrWhiteSpace($apiKey)) {
    Write-Host "`nError: No API key provided." -ForegroundColor Red
    exit 1
}

Write-Host "`nStarting talking-bot..." -ForegroundColor Cyan

# Build and run in WSL with the provided API key
try {
    wsl -d Ubuntu -- bash -lc "cd /mnt/c/Users/arunn/Desktop/'New folder'/talking-bot && export OPENAI_API_KEY='$apiKey' && ./build_and_run.sh"
} catch {
    Write-Host "Error running the program: $_" -ForegroundColor Red
    exit 1
} finally {
    # Clear the API key from memory
    $apiKey = $null
    [System.GC]::Collect()
}