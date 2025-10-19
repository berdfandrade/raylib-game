#pragma once
#include "raylib.h"

class Entity
{
public:
    Vector2 position;
    Vector2 size;
    Color color;

    Entity(Vector2 pos, Vector2 sz, Color c);
    virtual void update(float deltaTime) {}
    virtual void draw() const;
    Rectangle getRect() const;
};
