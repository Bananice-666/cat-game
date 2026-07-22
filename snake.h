#ifndef SNAKE_H
#define SNAKE_H

typedef struct {
    float x, y;
    float width, height;
    float vx;
} Snake;

void initSnake(Snake* s);
void updateSnake(Snake* s);
void drawSnake(Snake* s);

#endif
