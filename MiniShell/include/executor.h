#pragma once
#include <vector>
#include <string>

void execute_simple_command(const std::vector<std::string> &args, bool background);

void execute_pipeline(const std::vector<std::vector<std::string>> &segments, bool background);