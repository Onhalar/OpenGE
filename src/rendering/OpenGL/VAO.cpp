#include <OpenGE/rendering/OpenGL/VAO.hpp>

namespace OpenGE::OpenGL {

        VAO::VAO() {
            glGenVertexArrays(1, &ID);
        }

        VAO::~VAO() {
            glDeleteVertexArrays(1, &ID);
        }

        void VAO::linkAttrib(VBO& VBO, GLuint layout, GLuint numComponents, GLenum type, GLsizeiptr stride, void* offset) {
            VBO.bind();
            // stride => number of bytes per vertex
            glVertexAttribPointer(layout, numComponents, type, GL_FALSE, stride, offset);
            glEnableVertexAttribArray(layout);
            VBO.unbind();
        }

        void VAO::bind() {
            glBindVertexArray(ID);
        }

        void VAO::unbind() {
            glBindVertexArray(0);
        }

}
