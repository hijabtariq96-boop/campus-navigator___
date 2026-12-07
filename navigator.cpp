#include "httplib.h"
#include <iostream>
#include <fstream>
#include <sstream>
#include <string>

std::string readFile(const std::string& path) {
    std::ifstream file(path);
    if (!file.is_open()) {
        return "";
    }
    std::ostringstream buffer;
    buffer << file.rdbuf();
    return buffer.str();
}

int main() {
    httplib::Server svr;

    svr.Get("/", [](const httplib::Request&, httplib::Response& res) {
        res.set_content("Smart Campus Navigator C++ Server is running.", "text/plain");
    });

    svr.Get("/api/locations", [](const httplib::Request&, httplib::Response& res) {
        std::string jsonData = readFile("campus_data.json");
        if (jsonData.empty()) {
            res.status = 404;
            res.set_content("{\"error\":\"campus_data.json not found\"}", "application/json");
            return;
        }
        res.set_content(jsonData, "application/json");
    });

    std::cout << "Server running on http://localhost:8080\n";
    svr.listen("0.0.0.0", 8080);
    return 0;
}
