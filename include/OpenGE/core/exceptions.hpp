#ifndef CORE_EXCEPTIONS_ENGINE_MODULE
#define CORE_EXCEPTIONS_ENGINE_MODULE

#include <stdexcept>

namespace OpenGE::core::exceptions {

    class NotImplemented : public std::runtime_error {
        public:
            NotImplemented(const std::string& message = "Functionality not yet implemented") : std::runtime_error(message) {}
    };

    class FileNotFound : public std::runtime_error {
        public:
            FileNotFound(const std::string& message = "File not found") : std::runtime_error(message) {}
    };

    class GLFWError : public std::runtime_error {
        public:
            GLFWError(const std::string& message = "GLFW exception") : std::runtime_error(message) {}
    };
    
}

#endif // CORE_EXCEPTIONS_ENGINE_MODULE