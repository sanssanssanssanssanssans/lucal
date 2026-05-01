#pragma once
#include <string>
#include <optional>

namespace runtime::fs::api {
    std::optional<std::string> readFile(const std::string& path, const std::string& encoding);
    bool writeFile(const std::string& path, const std::string& data, const std::string& encoding);
}