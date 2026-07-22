#include <GL/freeglut.h>
#include "player.h"
#include "snake.h"
#include "figuras3d.h"
Snake snake;
Player player;

void display() {
    glClear(GL_COLOR_BUFFER_BIT);
    updateSnake(&snake);
    drawSnake(&snake);
    drawPlayer(&player);
    initFiguras3D();
    glutDisplayFunc(displayFiguras3D);

    glutSwapBuffers();
}


void update(int value) {
    updatePlayer(&player);

    glutPostRedisplay();
    glutTimerFunc(16, update, 0);
}

void keyboard(unsigned char key, int x, int y) {
    if (key == 'a') player.vx = -1;
    if (key == 'd') player.vx = 1;
    if (key == 'w' && !player.isJumping) {
        player.vy = player.jumpForce;
        player.isJumping = 1;
    }
    if (key == 's') player.vy = -1;
}

void keyboardUp(unsigned char key, int x, int y) {
    if (key == 'a' || key == 'd') player.vx = 0;
    if (key == 'w' || key == 's') player.vy = 0;
}

int main(int argc, char** argv) {
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGB);
    glutInitWindowSize(800, 600);
    glutCreateWindow("Gatito Aventura");

    glClearColor(0.0f, 0.0f, 0.0f, 0.0f);
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluOrtho2D(0, 800, 0, 600);

    initPlayer(&player);
    initSnake(&snake);

    glutDisplayFunc(display);
    glutKeyboardFunc(keyboard);
    glutKeyboardUpFunc(keyboardUp);
    glutTimerFunc(0, update, 0);

    glutMainLoop();
    return 0;
}
