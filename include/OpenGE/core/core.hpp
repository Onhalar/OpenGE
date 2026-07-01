#ifndef CORE_ENGINE_MODULE
#define CORE_ENGINE_MODULE

#include <vector>

// FUNCTIONS
namespace core {

    void init(int argc, char** argv);

    void mainloop();

    void shutdown();

}

// GLOBAL VARIABLES
namespace core {

    extern std::vector<const char*> CommandLineArguments;
    
    extern bool debugMode;

}

#endif // CORE_ENGINE_MODULE