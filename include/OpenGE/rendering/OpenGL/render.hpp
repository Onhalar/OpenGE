#ifndef RENDERING_ENGINE_MODULE
#define RENDERING_ENGINE_MODULE

#include <OpenGE/rendering/OpenGL/shader.hpp>
#include <OpenGE/rendering/model.hpp>

namespace OpenGE::OpenGL {

    void bufferModel(rendering::model& model);

    void renderModel(rendering::model& model, shader &shader);

    void render();

}

#endif // RENDERING_ENGINE_MODULE