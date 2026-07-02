#ifndef EBO_CLASS_HEADER
#define EBO_CLASS_HEADER

#include <glad/glad.h>

namespace  OpenGE::OpenGL {

    class EBO {
        public:
            GLuint ID;

            EBO(const GLuint* indicies, GLsizeiptr size);
            
            ~EBO();

            void bind();
            void unbind();
    };

}

#endif // EBO_CLASS_HEADER