#include "OpenGE/core/core.hpp"
#include <glad/glad.h>

#include <OpenGE/rendering/OpenGL/backend.hpp>
#include <OpenGE/core/window.hpp>
#include <OpenGE/debug/console.hpp>

namespace OpenGE {

    namespace OpenGL {

        void prepare() {
            window::hint(GLFW_CONTEXT_VERSION_MAJOR, 4);
            window::hint(GLFW_CONTEXT_VERSION_MINOR, 6);
            window::hint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE);
            
            #ifdef __APPLE__
                // window::hint(GLFW_OPENGL_FORWARD_COMPAT, GLFW_TRUE);
            #endif
        }

        bool setupContext() {
            glfwMakeContextCurrent(window::instance);

            if (!gladLoadGLLoader((GLADloadproc)glfwGetProcAddress)) {
                OpenGE::debug::printToStream(stderr, "%s: %s\n",
                    OpenGE::debug::colorText("Error", OpenGE::debug::ANSIIColors::RED).c_str(),
                    "failed to initialize GLAD (OpenGL function loading).");
                return false;
            }

            if (core::debugMode) {
                debug::print("%s: OpenGL %s (GLSL %s)\n",
                    debug::colorText("Info", debug::ANSIIColors::BLUE).c_str(),
                    glGetString(GL_VERSION),
                    glGetString(GL_SHADING_LANGUAGE_VERSION));
            }

            glEnable(GL_DEPTH_TEST);
            return true;
        }

        void present() {
            glfwSwapBuffers(window::instance);
        }

        void destroyContext() {
            
        }

    }

}