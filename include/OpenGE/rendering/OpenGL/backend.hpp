#ifndef RENDER_BACKEND_ENGINE_HEADER
#define RENDER_BACKEND_ENGINE_HEADER

namespace OpenGE {

    namespace OpenGL {

        // Sets GLFW window hints required for an OpenGL 4.6 core context.
        // Must be called after window::init() and before window::create().
        void prepare();

        // Makes the GL context current and loads function pointers via GLAD.
        // Must be called after window::create().
        bool setupContext();

        void present(); // glfwSwapBuffers wrapper — OpenGL-specific presentation

        void destroyContext();

        void prepareShaders();

    }

}

#endif // RENDER_BACKEND_ENGINE_HEADER