#pragma once

#include <GLFW/glfw3.h>
#include <glad/glad.h>

class Window {
public:
    Window(int width, int height, const std::string& title);
    ~Window();
    bool shouldClose();
    void pollEvents();
private:
    GLFWwindow* window;
};