#ifndef VAO_CLASS_HEADER
#define VAO_CLASS_HEADER

#include <glad/glad.h>
#include "VBO.hpp"

namespace OpenGE::OpenGL {

    class VAO {
        public:
            GLuint ID;

            VAO();

            ~VAO();

            void linkAttrib(VBO& VBO, GLuint layout, GLuint numComponents, GLenum type, GLsizeiptr stride, void* offset);
            void bind();
            void unbind();
    };

}

#endif // VAO_CLASS_HEADER