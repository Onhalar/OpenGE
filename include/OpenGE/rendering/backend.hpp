#ifndef RENDERING_BACKEND_ENGINE_MODULE
#define RENDERING_BACKEND_ENGINE_MODULE

#ifdef OPENGE_USE_VULKAN

#else
    #include <OpenGE/rendering/OpenGL/backend.hpp>
    #include <OpenGE/rendering/OpenGL/render.hpp>
#endif


namespace OpenGE::rendering {

    #ifdef OPENGE_USE_VULKAN
        using namespace OpenGE::Vulkan;
    #else
        using namespace OpenGE::OpenGL;
    #endif

}

#endif // RENDERING_BACKEND_ENGINE_MODULE