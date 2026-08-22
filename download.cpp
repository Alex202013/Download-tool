#include "download.hpp"
#include <windows.h>
#include <urlmon.h>

#pragma comment(lib, "urlmon.lib")

bool FileDownloader::download(const std::wstring& url, const std::wstring& outputPath) {
    HRESULT hr = URLDownloadToFileW(nullptr, url.c_str(), outputPath.c_str(), 0, nullptr);
    return SUCCEEDED(hr);
}
