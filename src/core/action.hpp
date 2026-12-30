#pragma once
#include <string>

namespace Nox::Action{
    bool create_directories();
    bool create_config_file();
    bool create_source_files();
    void detect_compiler(std::string& compiler, std::string& compiler_version);
}