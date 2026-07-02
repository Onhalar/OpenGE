#ifndef MODEL_DATA_ENGINE_MODULE
#define MODEL_DATA_ENGINE_MODULE

#include <glad/glad.h>
#include <unordered_map>
#include <string>
#include <vector>

namespace OpenGE::rendering {

    class model {
        private:
            std::string name;
            std::vector<GLfloat> vertices;
            std::vector<GLuint> ids;
            std::vector<GLfloat> normals;
            std::vector<GLfloat> uvs;

        public:
            model(
                std::string name,
                std::vector<GLfloat> &vertices,
                std::vector<GLuint> &ids,
                std::vector<GLfloat> &normals,
                std::vector<GLfloat> &uvs
            ): name(name), vertices(vertices), ids(ids), normals(normals), uvs(uvs) {}
    };

    inline std::unordered_map<std::string, model> modelRepository;

}

#endif //MODEL_DATA_ENGINE_MODULE