#ifndef PLAYER_H
#define PLAYER_H

typedef struct {
    float x, y;
    float width, height;
    float vx, vy;
    float speed;
    int isJumping;
    float gravity;
    float jumpForce;
} Player;

void initPlayer(Player *p);

void updatePlayer(Player *p);

void drawPlayer(Player *player);

void handleInput(unsigned char key, int x, int y, Player *player);
void handleSpecialInput(int key, int x, int y, Player *player);

#endif
