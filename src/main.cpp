#include <iostream>
#include "Window.h"
#include "Model.h"
#include "Renderer.h"
#include "Light.h"

int main() {
    Window window(800, 600, "3D Rendering Engine");
    Model model("resources/model.obj");
    Renderer renderer;
    Light light;

    while (!window.shouldClose()) {
        window.pollEvents();
        renderer.render(model, light);
    }

    return 0;
}