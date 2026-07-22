#include "player.h"
#include <GL/glut.h>

void initPlayer(Player *p) {
	p->x = 100;
	p->y = 100;
	p->width = 50;
	p->height = 50;
	p->vx = 0;
	p->vy = 0;
	p->speed = 5;
	p->gravity = -0.5;
	p->jumpForce = 10;
	p->isJumping = 0;
}

void updatePlayer(Player *p) {
	p->x += p->vx * p->speed;

	if (p->isJumping) {
		p->vy += p->gravity;
		p->y += p->vy;

		if (p->y <= 100) {
			p->y = 100;
			p->vy = 0;
			p->isJumping = 0;
		}
	}

	if (p->x < 0)
		p->x = 0;
	if (p->x + p->width > 800)
		p->x = 800 - p->width;

	if (p->y + p->height > 600) {
		p->y = 600 - p->height;
		p->vy = 0;
		p->isJumping = 0;
	}
}

void drawPlayer(Player *player) {
	glPushMatrix();
	glTranslatef(player->x, player->y, 0);
	glScalef(player->width / 100.0f, player->height / 100.0f, 1.0f);

	glColor3f(1.0f, 1.0f, 1.0f);

	//CABEZA
	glBegin(GL_POLYGON);
	glVertex2f(30, 100);
	glVertex2f(70, 100);
	glVertex2f(70, 70);
	glVertex2f(30, 70);
	glEnd();

	//CUELLO
	glBegin(GL_POLYGON);
	glVertex2f(40, 70);
	glVertex2f(60, 70);
	glVertex2f(60, 65);
	glVertex2f(40, 65);
	glEnd();

	//CUERPO
	glBegin(GL_POLYGON);
	glVertex2f(20, 65);
	glVertex2f(80, 65);
	glVertex2f(80, 10);
	glVertex2f(20, 10);
	glEnd();

	//PATITAS
	glBegin(GL_POLYGON);
	glVertex2f(30, 10);
	glVertex2f(40, 10);
	glVertex2f(40, 0);
	glVertex2f(30, 0);
	glEnd();

	glBegin(GL_POLYGON);
	glVertex2f(60, 10);
	glVertex2f(70, 10);
	glVertex2f(70, 0);
	glVertex2f(60, 0);
	glEnd();

	//COLA
	glBegin(GL_POLYGON);
	glVertex2f(80, 20);
	glVertex2f(90, 20);
	glVertex2f(90, 10);
	glVertex2f(80, 10);
	glEnd();

	glBegin(GL_POLYGON);
	glVertex2f(90, 30);
	glVertex2f(100, 30);
	glVertex2f(100, 10);
	glVertex2f(90, 10);
	glEnd();

	//OREJAS
	glBegin(GL_POLYGON);
	glVertex2f(30, 100);
	glVertex2f(35, 110);
	glVertex2f(40, 100);
	glEnd();

	glBegin(GL_POLYGON);
	glVertex2f(60, 100);
	glVertex2f(65, 110);
	glVertex2f(70, 100);
	glEnd();
	glPopMatrix();
}

