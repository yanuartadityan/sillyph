#ifndef APP_H
#define APP_H

// clang-format off
#include "sph_particle.h"
#include "shader.h"
#include <glm/glm.hpp>
#include <glm/gtc/matrix_transform.hpp>
#include <glm/gtc/type_ptr.hpp>

#include <glad/glad.h>
#include <GLFW/glfw3.h>
// clang-format on

namespace app {

// Camera
const glm::vec3 camera_pos(800.0f, 450.0f, 3000.0f);
const glm::vec3 camera_target(800.0f, 450.0f, 0.0f);
const glm::vec3 camera_up(0.0f, 1.0f, 0.0f);

class App {
private:
  int screen_x, screen_y;
  GLFWwindow *main_window = nullptr;
  unsigned int VBO, VAO;

public:
  App();
  App(int, int);

  // handle user input.
  void process_input();

  // sph
  void draw(sph::SPHSystem &sph, Shader &shader);
  int render_simulation(sph::SPHSystem &sph);

  // static
  static void glfw_error_callback(int error, const char *desc);
  static void glfw_fb_size_callback(GLFWwindow *window, int width, int height);
};
} // namespace app
#endif