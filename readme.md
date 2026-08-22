# File Downloader (Windows, C++17)

Downloads a list of files one by one using WinINet — no external libraries needed.

## Build

g++ -std=c++17 main.cpp download.cpp -o downloader.exe -lurlmon
./downloader.exe
