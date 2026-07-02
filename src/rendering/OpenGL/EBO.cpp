#include <OpenGE/rendering/OpenGL/EBO.hpp>

namespace OpenGE::OpenGL {

    EBO::EBO(const GLuint* indicies, GLsizeiptr size) {
        glGenBuffers(1, &ID);
        glBindBuffer(GL_ELEMENT_ARRAY_BUFFER, ID);
        glBufferData(GL_ELEMENT_ARRAY_BUFFER, size, indicies, GL_STATIC_DRAW);
    }

    EBO::~EBO() {
        glDeleteBuffers(1, &ID);
    }

    void EBO::bind() {
        glBindBuffer(GL_ELEMENT_ARRAY_BUFFER, ID);
    }

    void EBO::unbind() {
        glBindBuffer(GL_ELEMENT_ARRAY_BUFFER, 0);
    }

}