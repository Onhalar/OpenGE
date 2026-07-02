#ifndef EXCEPTIONS_ENGINE_MODULE
#define EXCEPTIONS_ENGINE_MODULE

#include <stdexcept>

namespace OpenGE {

    namespace exceptions {

        class NotImplemented : public std::runtime_error {
            public:
                NotImplemented(const std::string& message = "Functionality not yet implemented") : std::runtime_error(message) {}
        };
    
    }

}

#endif // EXCEPTIONS_ENGINE_MODULE