#include <OpenGE/core/window.hpp>
#include <OpenGE/core/core.hpp>
#include <OpenGE/debug/console.hpp>


namespace OpenGE {

    GLFWwindow* window::instance = nullptr;

    static void glfw_error_callback(int error, const char* description) {
        OpenGE::debug::printToStream(stderr, "%s [%d]: %s\n", OpenGE::debug::colorText("GLFW Error", OpenGE::debug::ANSIIColors::RED).c_str(), error, description);
    }

    bool window::init() {
        glfwSetErrorCallback(glfw_error_callback);

        if (!glfwInit()) {
            if (core::debugMode) {
                OpenGE::debug::printToStream(stderr, "Failed to initialize GLFW\n");
            }
            return false;
        }
        return true;
    }

    void window::hint(int hint, int value) {
        glfwWindowHint(hint, value);
    }

    bool window::create(const char* name, int width, int height) {
        instance = glfwCreateWindow(width, height, name, nullptr, nullptr);
        if (!instance) {
            if (core::debugMode) {
                OpenGE::debug::printToStream(stderr, "%s: %s", OpenGE::debug::colorText("Error", OpenGE::debug::ANSIIColors::RED).c_str(), "failed to initialize a window.");
            }
            glfwTerminate();
            return false;
        }
        return true;
    }

    void window::destroy() {
        if (instance) {
            glfwDestroyWindow(instance);
            instance = nullptr;
        }
        glfwTerminate();
    }

    bool window::shouldClose() {
        return instance ? glfwWindowShouldClose(instance) : true;
    }

    void window::pollEvents() {
        glfwPollEvents();
    }

}