#include "fs_api.h"
#include <fstream>
#include <sstream>

namespace runtime::fs::api {
    std::optional<std::string> readFile(const std::string& path, const std::string& encoding) {
        std::ios_base::openmode mode = std::ios::in;
        
        if (encoding == "binary") {
            mode |= std::ios::binary;
        }

        std::ifstream file(path, mode);
        if (!file.is_open()) {
            return std::nullopt;
        }

        std::stringstream buffer;
        buffer << file.rdbuf();
        return buffer.str();
    }

    bool writeFile(const std::string& path, const std::string& data, const std::string& encoding) {
        std::ios_base::openmode mode = std::ios::out;
        
        if (encoding == "binary") {
            mode |= std::ios::binary;
        }

        std::ofstream file(path, mode);
        if (!file.is_open()) {
            return false;
        }

        file << data;
        return true;
    }
}