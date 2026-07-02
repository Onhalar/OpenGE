#include "OpenGE/core/projectPath.hpp"
#include <fstream>
#include <glad/glad.h>
#include <json.hpp>

#include <OpenGE/core/config.hpp>
#include <OpenGE/core/core.hpp>
#include <OpenGE/core/exceptions.hpp>
#include <OpenGE/core/window.hpp>
#include <OpenGE/core/types.hpp>

#include <OpenGE/debug/console.hpp>

#include <OpenGE/rendering/OpenGL/backend.hpp>
#include <OpenGE/rendering/OpenGL/shader.hpp>
#include <OpenGE/rendering/OpenGL/UBO.hpp>

using namespace nlohmann;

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
            throw OpenGE::core::exceptions::NotImplemented("OpenGL context clearing not yet implemented");
        }

        void prepareShaders(Types::PathLocal shaderConfigFile = core::config::shaderConfigFile) {
            std::ifstream file(core::getAbsolutePath(shaderConfigFile));
            json data = json::parse(file);

            for (auto& [name, shaderModules] : data.items()) {
                shaderRepository.insert( 
                    {
                        name,
                        shader(
                            name,
                            core::getAbsolutePath(shaderModules["vert"].get<Types::PathLocal>()),
                            core::getAbsolutePath(shaderModules["frag"].get<Types::PathLocal>())
                        )
                    }
                );
            }
        }

        void setupCameraTransformBufer() {
            
        }

    }

}