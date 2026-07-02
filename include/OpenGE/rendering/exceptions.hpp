#ifndef RENDER_EXCEPTIONS_ENGINE_MODULE
#define RENDER_EXCEPTIONS_ENGINE_MODULE

#include <stdexcept>

namespace OpenGE::rendering::exceptions {

    class shaderCompilationError : public std::runtime_error {
        public:
            shaderCompilationError(const std::string& message = "Shader failed to compile"): std::runtime_error(message) {}
    };

    class shaderLinkingError : public std::runtime_error {
        public:
            shaderLinkingError(const std::string& message = "Shader failed to link modules"): std::runtime_error(message) {}
    };

    class shaderError : public std::runtime_error {
        public:
            shaderError(const std::string& message = "Shader object had caused an exception"): std::runtime_error(message) {}
    };

}

#endif // RENDER_EXCEPTIONS_ENGINE_MODULE