#include "OpenGE/rendering/OpenGL/backend.hpp"
#include <OpenGE/core/core.hpp>
#include <OpenGE/core/window.hpp>
#include <OpenGE/core/exceptions.hpp>

#include <OpenGE/rendering/backend.hpp>

#include <unordered_map>
#include <string>

namespace OpenGE {

    // FUNCTIONS
    namespace core {

        void init(const char* name, int argc, char **argv) {

            std::unordered_map<std::string, bool*> systemFlags = {
                { "--debug", &debugMode }
            };

            // load in arguments
            for (int i = 0; i < argc; ++i) {
                std::string flag = argv[i];
                CommandLineArguments.push_back(argv[i]);

                auto it = systemFlags.find(flag);
                if (it != systemFlags.end()) { *it->second = true; }
            }

            if (!OpenGE::window::init()) {
                OpenGE::core::shutdown(1);
                return;
            }

            OpenGE::rendering::prepare();

            window::create(name);

            OpenGE::rendering::setupContext();
        }

        void mainloop() {

            while (!OpenGE::window::shouldClose()) {
                OpenGE::window::pollEvents();

                /* ENGINE MODULES HANDLING */

                /* RENDERING */

                OpenGE::rendering::present();
            }

            shutdown(0);

        }

        int shutdown(int code) {
            window::destroy();

            OpenGE::rendering::destroyContext();

            return code;
        }

    }

    // GLOBAL VARIABLES
    namespace core {

        std::vector<const char*> CommandLineArguments;

        #ifdef OPENGE_TEST_BUILD
            bool debugMode = true;
        #else
            bool debugMode = false;
        #endif

    }

}