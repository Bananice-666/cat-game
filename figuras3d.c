#include <GL/glut.h>
#include <GL/glu.h>
#include <GL/gl.h>

void displayFiguras3D() {
	glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
	glEnable(GL_DEPTH_TEST);

	glMatrixMode(GL_MODELVIEW);
	glLoadIdentity();
	gluLookAt(0.0, 0.0, 80.0, 0.0, 0.0, 0.0, 0.0, 1.0, 0.0);
	glPolygonMode(GL_FRONT_AND_BACK, GL_LINE);

	//tetera
	glPushMatrix();
	glTranslatef(-25, 0, 0);
	glutSolidTeapot(10);
	glPopMatrix();

	//GATO
	//cuerpo
	glPushMatrix();
	glColor3f(1.0, 0.7, 0.9);
	glTranslatef(0, 0, 0);
	glutSolidSphere(8, 20, 20);
	glPopMatrix();

	//cabeza
	glPushMatrix();
	glColor3f(1.0, 0.7, 0.9);
	glTranslatef(0, 10, 10);
	glutSolidSphere(4, 20, 20);
	glPopMatrix();

	//oreja
	glPushMatrix();
	glColor3f(1.0, 0.7, 0.9);
	glTranslatef(-1, 12, 12);
	glRotatef(-90, 1, 0, 0);
	glutSolidCone(2, 5, 5, 5);
	glPopMatrix();

	//oreja
	glPushMatrix();
	glColor3f(1.0, 0.7, 0.9);
	glTranslatef(1, 12, 12);
	glRotatef(-90, 1, 0, 0);
	glutSolidCone(2, 5, 5, 5);
	glPopMatrix();

	GLUquadric *quad = gluNewQuadric();
	//cola
	glPushMatrix();
	glTranslatef(7, 0, 0);
	glRotatef(-90, 1, -4, 0);
	glColor3f(1.0, 0.7, 0.9);
	gluCylinder(quad, 1.0, 1.0, 5.0, 12, 12);
	glPopMatrix();

	//SERPIENTE
	//cuerpo
	glPushMatrix();
	glTranslatef(25, -5, 0);
	glRotatef(-90, 10, -4, 0);
	glColor3f(1.0, 0.7, 0.9);
	gluCylinder(quad, 1.0, 1.0, 20.0, 12, 12);
	glPopMatrix();

	glPushMatrix();
	glTranslatef(24.5, -5, 0);
	glRotatef(-90, 0, -4, 0);
	glColor3f(1.0, 0.7, 0.9);
	gluCylinder(quad, 1.0, 1.0, 12.0, 12, 12);
	glPopMatrix();

	glPushMatrix();
	glTranslatef(27, 14.5, 0);
	glRotatef(-90, 0, -4, 0);
	glColor3f(1.0, 0.7, 0.9);
	gluCylinder(quad, 1.0, 1.0, 6.0, 12, 12);
	glPopMatrix();

	//cabeza
	glPushMatrix();
	glColor3f(1.0, 0.7, 0.9);
	glTranslatef(27, 14.5, 0);
	glRotatef(-90, 0, 20, 0);
	glutSolidCone(1, 2, 5, 5);
	glPopMatrix();

	//PERCADITO
	//cuerpo
	glPushMatrix();
	glColor3f(1.0, 0.7, 0.9);
	glTranslatef(0, -20, 0);
	glutSolidSphere(8, 20, 20);
	glPopMatrix();

	//aleta trasera
	glPushMatrix();
	glColor3f(1.0, 0.7, 0.9);
	glTranslatef(-6, -20, 0);
	glRotatef(-90, 0, 20, 0);
	glutSolidCone(5, 5, 10, 5);
	glPopMatrix();

	//cabeza
	glPushMatrix();
	glColor3f(1.0, 0.7, 0.9);
	glTranslatef(18, -20, 0);
	glRotatef(-90, 0, 20, 0);
	glutSolidCone(5, 10, 10, 2);
	glPopMatrix();

	glutSwapBuffers();
}

void initFiguras3D() {
	glMatrixMode(GL_PROJECTION);
	glLoadIdentity();
	gluPerspective(60.0, 1.0, 1.0, 100.0);
}

