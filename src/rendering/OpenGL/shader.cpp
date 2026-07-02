#include <OpenGE/rendering/OpenGL/shader.hpp>
#include <OpenGE/rendering/exceptions.hpp>
#include <OpenGE/core/exceptions.hpp>

#include <filesystem>
#include <fstream>
#include <sstream>
#include <string>


namespace OpenGE::OpenGL {

    std::unordered_map<std::string, shader> shaderRepository = {};

    shader::shader(std::string name, Types::PathAbs vertexModuleFile, Types::PathAbs fragmentModuleFile) {

        if (shaderRepository.find(name) != shaderRepository.end()) {
            throw OpenGE::rendering::exceptions::shaderError("Shader " + (std::string)name + "already exists");
        }

        if (!std::filesystem::exists(vertexModuleFile)) {
            throw OpenGE::core::exceptions::FileNotFound("Could not find vertex shader in provided location: " + vertexModuleFile.string());
        }

        if (!std::filesystem::exists(fragmentModuleFile)) {
            throw OpenGE::core::exceptions::FileNotFound("Could not find fragment shader in provided location: " + fragmentModuleFile.string());
        }

        ID = makeShader(vertexModuleFile, fragmentModuleFile);
        this->name = name;
    }

    shader::~shader() {
        glDeleteProgram(ID);
        shaderRepository.erase(name);
    }



    void shader::bind() {
        glUseProgram(ID);
    }

    void shader::unbind() {
        glUseProgram(0);
    }



    GLuint shader::makeModule(Types::PathAbs moduleFile, GLuint moduleType) {
        std::string fileContents;

        {
            std::ifstream file(moduleFile);
            std::stringstream fileBuffer;

            fileBuffer << file.rdbuf();
            file.close();
            fileContents = fileBuffer.str();
        }

        const char* shaderSource = fileContents.c_str();

        GLuint shaderModule = glCreateShader(moduleType);
        glShaderSource(shaderModule, 1u, &shaderSource, NULL);
        glCompileShader(shaderModule);

        int success;
        glGetShaderiv(shaderModule, GL_COMPILE_STATUS, &success);

        if (!success) {
            char errorLog[1024];
            glGetShaderInfoLog(shaderModule, 1024, NULL, errorLog);
            throw OpenGE::rendering::exceptions::shaderCompilationError(errorLog);
        }

        return shaderModule;
    }

    GLuint shader::makeShader(Types::PathAbs vertexModuleFile, Types::PathAbs fragmentModuleFile) {

        GLuint vertexModule = makeModule(vertexModuleFile, GL_VERTEX_SHADER);
        GLuint fragmentModule = makeModule(fragmentModuleFile, GL_FRAGMENT_SHADER);

        GLuint shader = glCreateProgram();

        glAttachShader(shader, vertexModule);
        glAttachShader(shader, fragmentModule);

        glLinkProgram(shader);

        int success;
        glGetProgramiv(shader, GL_LINK_STATUS, &success);

        if (!success) {
            char errorLog[1024];
            glGetProgramInfoLog(shader, 1024, NULL, errorLog);
            throw OpenGE::rendering::exceptions::shaderLinkingError(errorLog);
        }

        return shader;
    }

}