#ifndef CORE_ENGINE_MODULE
#define CORE_ENGINE_MODULE

#include <vector>

namespace OpenGE {
    // FUNCTIONS
    namespace core {

        void init(const char* name, int argc = 0, char **argv = {});

        void mainloop();

        int shutdown(int code = 0);

    }

    // GLOBAL VARIABLES
    namespace core {

        extern std::vector<const char*> CommandLineArguments;
        
        extern bool debugMode;
        
    }
}

#endif // CORE_ENGINE_MODULE