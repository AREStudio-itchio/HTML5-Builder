#define WEBVIEW_IMPLEMENTATION
#include "include/webview.h"
#include <windows.h>
#include <iostream>
#include <string>
#include <algorithm>

int main() {
    char exe_path[MAX_PATH];
    GetModuleFileNameA(NULL, exe_path, MAX_PATH);
    char* last_slash = strrchr(exe_path, '\\');
    if (last_slash != NULL) {
        *last_slash = '\0';
    }

    std::string path_str(exe_path);
    std::replace(path_str.begin(), path_str.end(), '\\', '/');

    std::string url_path = "file:///" + path_str + "/app/index.html";

    webview::webview w(false, nullptr);
    
    w.set_size(800, 600, WEBVIEW_HINT_NONE);
    w.set_title("App title");

    w.navigate(url_path);
    w.run();

    return 0;
}
