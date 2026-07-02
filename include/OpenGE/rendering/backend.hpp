#ifndef RENDERING_BACKEND_ENGINE_MODULE
#define RENDERING_BACKEND_ENGINE_MODULE

namespace OpenGE::rendering {

    #ifdef OPENGE_USE_VULKAN
        using namespace OpenGE::Vulkan;
    #else
        #include <OpenGE/rendering/OpenGL/backend.hpp>
        using namespace OpenGE::OpenGL;
    #endif

}

#endif // RENDERING_BACKEND_ENGINE_MODULE