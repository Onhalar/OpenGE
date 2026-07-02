#include "OpenGE/core/exceptions.hpp"

#include "OpenGE/rendering/OpenGL/shader.hpp"
#include <OpenGE/rendering/OpenGL/render.hpp>
#include <OpenGE/rendering/model.hpp>

namespace OpenGE::OpenGL {

    void bufferModel(rendering::model &model) {
        throw core::exceptions::NotImplemented("Buffering models is not yet implemented");
    }

    void renderModel(rendering::model &model, shader &shader) {
        throw core::exceptions::NotImplemented("Rendering models is not yet implemented");
    }

    void render() {
        for (auto& [name, model] : rendering::modelRepository) {
            throw core::exceptions::NotImplemented("Rendering models is not yet implemented");
        }
    }

}