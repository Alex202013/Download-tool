#pragma once
#include <string>

class FileDownloader {
public:
    bool download(const std::wstring& url, const std::wstring& outputPath);
};
