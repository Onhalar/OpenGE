#ifndef WINDOW_ENGINE_MODULE

#define GLFW_INCLUDE_NONE
   #include <GLFW/glfw3.h>

#define WINDOW_ENGINE_MODULE

namespace OpenGE {

    class window {
        public:
            static GLFWwindow* instance;

            static bool init();                 // calls glfwInit()
            static void hint(int hint, int value);
            static bool create(const char* name, int width = 800, int height = 600);
            static void destroy();

            static bool shouldClose();
            static void pollEvents();
    };

}

#endif // WINDOW_ENGINE_MODULE