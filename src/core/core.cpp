#include <OpenGE/core/core.hpp>

#include <cstdio>
#include <unordered_map>

namespace core {
    void init(int argc, char **argv) {

        std::unordered_map<const char*, bool*> systemFlags = {
            { "--debug", &debugMode }
        };

        // initalise flags
        for (auto& [key, flag] : systemFlags) { *flag = false; }

        // load in arguments
        CommandLineArguments = {};
        for (int i = 0; i < argc; ++i) {
            const char* flag = argv[i];

            CommandLineArguments.push_back(flag);

            if (systemFlags.find(flag) != systemFlags.end()) { *systemFlags[flag] = true; }
        }

        std::printf("Successfully initialised\n");
    }

    void mainloop() {

    }

    void shutdown() {

    }
}