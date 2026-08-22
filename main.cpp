#include <iostream>
#include <string>
#include <filesystem>
#include "download.hpp"

int main() {

    FileDownloader downloader;

    std::filesystem::create_directories("Folder_location_here");

    // Download files
    downloader.download(L"URL", L"file_destination");
    downloader.download(L"URL", L"file_destination");
    downloader.download(L"URL", L"file_destination");

    std::wcout << L"All downloads finished!\n";

    return 0;
}
