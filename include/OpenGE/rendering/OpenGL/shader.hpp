#ifndef SHADER_ENGINE_MODULE
#define SHADER_ENGINE_MODULE

#include <glad/glad.h>
#include <unordered_map>

#include <OpenGE/core/types.hpp>
#include <string>

namespace OpenGE::OpenGL {

    class shader {
        public: 
            GLuint ID;
            std::string name;

            shader(std::string name, Types::PathAbs vertexModuleFile, Types::PathAbs fragmentModuleFile);

            ~shader();

            void bind();
            void unbind();

        private:
            GLuint makeModule(Types::PathAbs moduleFile, GLuint moduleType);
            GLuint makeShader(Types::PathAbs vertexModule, Types::PathAbs fragmentModule);

    };

    extern std::unordered_map<std::string, shader> shaderRepository;

}

#endif // SHADER_ENGINE_MODULE