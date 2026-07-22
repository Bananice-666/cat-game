#include "snake.h"
#include <GL/glut.h>

void initSnake(Snake *s) {
	s->x = 100;
	s->y = 100;
	s->width = 50;
	s->height = 50;
	s->vx = -2;
}

void updateSnake(Snake *s) {
	s->x += s->vx;
	if (s->x < 0 || s->x + s->width > 800) {
		s->vx *= -1;
	}
}

void drawSnake(Snake *s) {
	glPushMatrix();
	glTranslatef(s->x, s->y, 0);
	glScalef(s->width / 100.0f, s->height / 100.0f, 1.0f);
	glColor3f(0.2f, 0.8f, 0.2f);

	//LENGUA
	glBegin(GL_POLYGON);
	glVertex2f(0, 50);
	glVertex2f(0, 55);
	glVertex2f(10, 55);
	glVertex2f(10, 50);
	glEnd();

	glBegin(GL_POLYGON);
	glVertex2f(5, 55);
	glVertex2f(5, 60);
	glVertex2f(15, 60);
	glVertex2f(15, 55);
	glEnd();

	//CABEZA
	glBegin(GL_POLYGON);
	glVertex2f(15, 50);
	glVertex2f(15, 70);
	glVertex2f(40, 70);
	glVertex2f(40, 50);
	glEnd();

	//CUERPO
	glBegin(GL_POLYGON);
	glVertex2f(40, 65);
	glVertex2f(55, 65);
	glVertex2f(55, 50);
	glVertex2f(40, 50);
	glEnd();

	glBegin(GL_POLYGON);
	glVertex2f(55, 65);
	glVertex2f(80, 65);
	glVertex2f(80, 30);
	glVertex2f(55, 30);
	glEnd();

	glBegin(GL_POLYGON);
	glVertex2f(55, 45);
	glVertex2f(10, 45);
	glVertex2f(10, 30);
	glVertex2f(55, 30);
	glEnd();

	glBegin(GL_POLYGON);
	glVertex2f(10, 30);
	glVertex2f(35, 30);
	glVertex2f(35, 0);
	glVertex2f(10, 0);

	glBegin(GL_POLYGON);
	glVertex2f(35, 15);
	glVertex2f(35, 0);
	glVertex2f(95, 0);
	glVertex2f(95, 15);

	glBegin(GL_POLYGON);

	glVertex2f(95, 15);
	glVertex2f(95, 0);
	glVertex2f(120, 0);

	glEnd();
	glPopMatrix();
}
