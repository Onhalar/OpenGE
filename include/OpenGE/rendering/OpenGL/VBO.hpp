#ifndef VBO_CLASS_HEADER
#define VBO_CLASS_HEADER

#include <glad/glad.h>

namespace OpenGE::OpenGL {

    class VBO {
        public:
            GLuint ID;
            
            VBO(const GLfloat* vertices, GLsizeiptr size);

            ~VBO();

            void bind();
            void unbind();
    };

}

#endif // VBO_CLASS_HEADER