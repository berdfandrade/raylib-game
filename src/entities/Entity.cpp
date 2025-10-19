#include "Entity.h"
#include "raylib.h"

Entity::Entity(Vector2 pos, Vector2 sz, Color c)
    : position(pos), size(sz), color(c) {}

void Entity::draw() const
{
    DrawRectangleV(position, size, color);
}

Rectangle Entity::getRect() const
{
    return {position.x, position.y, size.x, size.y};
}