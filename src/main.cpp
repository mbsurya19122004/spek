#include "sherpa-onnx/c-api/cxx-api.h"
#include <iostream>

int main() {
    std::cout << "Sherpa-ONNX linked successfully!\n";
    sherpa_onnx::cxx::OnlineRecognizerConfig config;

    std::cout << "Config object created.\n";
    return 0;
}