#ifndef UNIFORM_BUFFER_CLASS_HEADER
#define UNIFORM_BUFFER_CLASS_HEADER

#include <glad/glad.h>
#include <glm/glm.hpp>

namespace OpenGE::OpenGL {

    class UniformBuffer {
        public:
            GLuint ID;
            GLuint bindingPoint;

            UniformBuffer(GLuint bindingPoint);
            
            ~UniformBuffer();

            // Initialize buffer with initial data (can be nullptr for empty allocation)
            void allocate(GLsizeiptr size, const void* data = nullptr);
            
            // Update existing buffer data
            void setData(GLsizeiptr offset, GLsizeiptr size, const void* data);
            
            // Bind to its assigned binding point
            void bind();
            void unbind();
            
            // Bind to a specific shader's uniform block
            void linkUniformBlock(GLuint shaderProgram, const char* blockName);
    };

}

#endif // UNIFORM_BUFFER_CLASS_HEADER