#pragma once

class Model;
class Light;

class Renderer {
public:
    void render(const Model& model, const Light& light);
};