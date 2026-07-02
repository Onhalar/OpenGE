#include "OpenGE/core/exceptions.hpp"

#include <OpenGE/core/window.hpp>
#include <OpenGE/core/core.hpp>
#include <OpenGE/debug/console.hpp>

#include <string>


namespace OpenGE {

    GLFWwindow* window::instance = nullptr;

    static void glfw_error_callback(int error, const char* description) {
        throw core::exceptions::GLFWError((std::string)"GLFW error: " + description + "; code: " + std::to_string(error));
    }

    bool window::init() {
        glfwSetErrorCallback(glfw_error_callback);

        if (!glfwInit()) {
            throw core::exceptions::GLFWError("Failed to initialize GLFW");
        }
        return true;
    }

    void window::hint(int hint, int value) {
        glfwWindowHint(hint, value);
    }

    bool window::create(const char* name, int width, int height) {
        instance = glfwCreateWindow(width, height, name, nullptr, nullptr);
        if (!instance) {
            throw core::exceptions::GLFWError("Failed to initialize GLFW window");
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