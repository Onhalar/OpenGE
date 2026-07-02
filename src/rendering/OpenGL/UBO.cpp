#include <OpenGE/rendering/OpenGL/UBO.hpp>

namespace OpenGE::OpenGL {

    UniformBuffer::UniformBuffer(GLuint bindingPoint) 
        : bindingPoint(bindingPoint) {
        glGenBuffers(1, &ID);
    }

    UniformBuffer::~UniformBuffer() {
        glDeleteBuffers(1, &ID);
    }

    void UniformBuffer::allocate(GLsizeiptr size, const void* data) {
        bind();
        glBufferData(GL_UNIFORM_BUFFER, size, data, GL_DYNAMIC_DRAW);
        unbind();
    }

    void UniformBuffer::setData(GLsizeiptr offset, GLsizeiptr size, const void* data) {
        bind();
        glBufferSubData(GL_UNIFORM_BUFFER, offset, size, data);
        unbind();
    }

    void UniformBuffer::bind() {
        glBindBuffer(GL_UNIFORM_BUFFER, ID);
        glBindBufferBase(GL_UNIFORM_BUFFER, bindingPoint, ID);
    }

    void UniformBuffer::unbind() {
        glBindBuffer(GL_UNIFORM_BUFFER, 0);
    }

    void UniformBuffer::linkUniformBlock(GLuint shaderProgram, const char* blockName) {
        GLuint blockIndex = glGetUniformBlockIndex(shaderProgram, blockName);
        glUniformBlockBinding(shaderProgram, blockIndex, bindingPoint);
    }

}