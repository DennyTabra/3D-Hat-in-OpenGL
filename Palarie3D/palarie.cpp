#define NOMINMAX
#include "glos.h"
#include "gl.h"
#include "glu.h"
#include "glaux.h"
#include <math.h>
#include <algorithm>
#include <cmath>
#include <cstdio>
#include <cstdlib>

using namespace std;
GLfloat ctrlpoints[9][9][3] = {
    {{-80.0, -80.0,   -55.0}, {-60.0, -90.0,   -80.0}, {  -40.0, -100.0,   -40.0}, { -20.0, -110.0, 0.0},{0.0,-115.0,-40.0}, {20,-110,-80},{40,-100,-40.0},{60,-90,0.0}, {80.0, -80.0, -25.0 }},
    {{-90.0, -60.0,   -80.0}, {-60.0, -60.0,   0.0}, {  -40.0, -60.0,   0.0}, { -20.0, -60.0, 0.0},{0.0,-60.0,0.0}, {20,-60,0},{40,-60,0.0},{60,-60,0.0}, {90.0, -90.0, -80.0 }},
    {{-100.0, -40.0,   -40.0}, {-60.0, -40.0,   0.0}, {  -40.0, -40.0,   0.0}, { -20.0, -40.0, 0.0},{0.0,-40.0,0.0}, {20,-40,0},{40,-40,0.0},{60,-40,0.0}, {100.0, -40.0, 0.0 }},
    {{-110.0, -20.0,   0.0}, {-60.0, -20.0,   0.0}, {  -40.0, -20.0,   0.0}, { -20.0, -20.0, 0.0},{0.0,-20.0,0.0},{20,-20,0},{40,-20,0.0},{60,-20,0.0}, {110.0, -20.0, 0.0 }},
    {{-115.0, 0.0,   -40.0}, {-60.0, 0.0,   0.0}, { -40.0, 0.0,0.0}, { -20.0 , 0.0 , 0.0}, {0.0 ,0.0 ,0.0},{20 ,0, 0},{40 ,0 , 0.0}, {60 ,0, 0.0}, {115.0, 0.0, -40.0 }},
    {{-110.0, 20.0,   -80.0}, {-60.0, 20.0,   0.0}, {  -40.0, 20.0,   0.0}, { -20.0, 20.0, 0.0},{0.0,20.0,0.0},{20,20,0},{40,20,0.0},{60,20,0.0}, {110.0, 20.0, -80.0 }},
    {{-100.0, 40.0,   -40.0}, {-60.0, 40.0,   0.0}, {  -40.0, 40.0,   0.0}, { -20.0, 40.0, 0.0},{0.0,40.0,0.0},{20,40,0},{40,40,0.0},{60,40,0.0}, {100.0, 40.0, -40.0 }},
    {{-90.0, 60.0,   0.0}, {-60.0, 60.0,   0.0}, {  -40.0, 60.0,   0.0}, { -20.0, 60.0, 0.0},{0.0,60.0,0.0},{20,60,0},{40,60,0.0},{60,60,0.0}, {90.0, 60.0, 0.0 }},
    {{-80.0, 80.0,   -25.0}, {-60.0, 90.0,   -80.0}, {  -40.0, 100.0,   -40.0}, { -20.0, 110.0, 0.0},{0.0,115.0,-40.0}, {20,110,-80},{40,100,-40.0},{60,90,0.0}, {80.0, 80.0, -25.0 }},
};


GLubyte literaD[30] = { 
    0b11111111, 0b11000000, 
    0b11111111, 0b11100000, 
    0b11000000, 0b11110000, 
    0b11000000, 0b00111000, 
    0b11000000, 0b00011000, 
    0b11000000, 0b00011000, 
    0b11000000, 0b00011000, 
    0b11000000, 0b00011000, 
    0b11000000, 0b00011000,
    0b11000000, 0b00011000, 
    0b11000000, 0b00011000, 
    0b11000000, 0b00111000, 
    0b11000000, 0b11110000, 
    0b11111111, 0b11100000, 
    0b11111111, 0b10000000, 
};
GLubyte litera_E[30] = {
    0b11111111, 0b11000000, 
    0b11111111, 0b11000000, 
    0b11000000, 0b00000000, 
    0b11000000, 0b00000000, 
    0b11000000, 0b00000000, 
    0b11000000, 0b00000000, 
    0b11000000, 0b00000000, 
    0b11111111, 0b10000000, 
    0b11111111, 0b10000000, 
    0b11000000, 0b00000000, 
    0b11000000, 0b00000000, 
    0b11000000, 0b00000000, 
    0b11000000, 0b00000000, 
    0b11111111, 0b11000000,
    0b11111111, 0b11000000, 

};
GLubyte litera_N[30] = {
    0b11000000, 0b00001100, 
    0b11000000, 0b00001100, 
    0b11000000, 0b00011100, 
    0b11000000, 0b00011100, 
    0b11000000, 0b00111100, 
    0b11000000, 0b01111100, 
    0b11000000, 0b11101100, 
    0b11000001, 0b11001100, 
    0b11000011, 0b10001100, 
    0b11000111, 0b00001100, 
    0b11001110, 0b00001100, 
    0b11011100, 0b00001100, 
    0b11111000, 0b00001100, 
    0b11110000, 0b00001100, 
    0b11100000, 0b00001100  
};
GLubyte litera_Y[30] = {
    0b00000011, 0b10000000, 
    0b00000011, 0b10000000, 
    0b00000011, 0b10000000, 
    0b00000011, 0b10000000, 
    0b00000011, 0b10000000, 
    0b00000011, 0b10000000, 
    0b00000011, 0b10000000,
    0b00001111, 0b11000000, 
    0b00011100, 0b01110000, 
    0b00111000, 0b00111000, 
    0b01110000, 0b00011100, 
    0b11100000, 0b00001110, 
    0b11100000, 0b00001110, 
    0b11100000, 0b00001110, 
    0b11100000, 0b00001110  
};
GLubyte litera_T[30] = {
    0b00000011, 0b10000000,
    0b00000011, 0b10000000,
    0b00000011, 0b10000000,
    0b00000011, 0b10000000,
    0b00000011, 0b10000000,
    0b00000011, 0b10000000,
    0b00000011, 0b10000000,
    0b00000011, 0b10000000,
    0b00000011, 0b10000000,
    0b00000011, 0b10000000,
    0b00000011, 0b10000000,
    0b00000011, 0b10000000,
    0b00000011, 0b10000000,
    0b01111111, 0b11111100,
    0b01111111, 0b11111100,
};
GLubyte litera_A[30] = {
    0b11100000, 0b11100000,       
    0b11100000, 0b11100000,       
    0b11100000, 0b11100000,       
    0b11100000, 0b11100000,       
    0b11111111, 0b11100000,  
    0b11111111, 0b11100000,  
    0b11100000, 0b11100000,       
    0b11100000, 0b11100000,       
    0b11100000, 0b11100000,       
    0b11100000, 0b11100000,       
    0b11100000, 0b11100000,     
    0b11100000, 0b11100000,     
    0b11111111, 0b11100000,  
    0b11111111, 0b11100000,  
    0b11111111, 0b11100000       
};
GLubyte litera_B[30] = {
    0b11111111, 0b11100000,      
    0b11111111, 0b11111000,   
    0b11100000, 0b00111000,      
    0b11100000, 0b00111000,       
    0b11100000, 0b00111000,      
    0b11100000, 0b00111000,   
    0b11111111, 0b11111000,      
    0b11111111, 0b11111000,      
    0b11100000, 0b00111000,      
    0b11100000, 0b00111000,      
    0b11100000, 0b00111000,      
    0b11100000, 0b00111000,  
    0b11100000, 0b00111000,   
    0b11111111, 0b11111000,      
    0b11111111, 0b11100000      
};
GLubyte litera_R[30] = {
    0b11100000, 0b11100000,         
    0b11100000, 0b11100000,        
    0b11100000, 0b11100000,       
    0b11100000, 0b11100000,      
    0b11100000, 0b11100000,      
    0b11100000, 0b11100000,      
    0b11100000, 0b11100000,      
    0b11100000, 0b11100000,      
    0b11111111, 0b11100000,  
    0b11111111, 0b11100000,  
    0b11100000, 0b01110000,        
    0b11100000, 0b01110000,        
    0b11100000, 0b01110000,        
    0b11111111, 0b11100000,  
    0b11111111, 0b11000000   
};


GLfloat x = 0, y = 0, z = 0, rz = 0, rx = 0, ry = 0, fz = 0, sz = 0, upX = 0,upY=1,upZ=0;
int state = 0;
float unghiBalans = 0.0f;         
float unghiMiscare = 0.0f;          
GLuint texturePalarie, texturaPanglica,texturaFata;
GLfloat posCameraX = 0, posCameraY = 0, posCameraZ = 500, unghiCameraX = 0, unghiCameraY = 0, unghiCameraZ = 0, directieX = 0, directieY = 0, directieZ = 0;


void CALLBACK MutaStanga() { x = x - 10; }
void CALLBACK MutaDreapta() { x = x + 10; }
void CALLBACK MutaSus() { y = y + 10; }
void CALLBACK MutaJos() { y = y - 10; }
void CALLBACK MutaInainte() { z = z + 10; }
void CALLBACK MutaInapoi() { z = z - 10; }
void CALLBACK RotesteXStanga() { rx = rx + 10; }
void CALLBACK RotesteXDreapta() { rx = rx - 10; }
void CALLBACK RotesteYSus() { ry = ry + 10; }
void CALLBACK RotesteYJos() { ry = ry - 10; }
void CALLBACK RotesteZStanga() { rz = rz + 10; }
void CALLBACK RotesteZDreapta() { rz = rz - 10; }
void CALLBACK CameraX() { posCameraX = posCameraX + 10; }
void CALLBACK CameraY() { posCameraY = posCameraY + 10; }
void CALLBACK CameraZ() { posCameraZ = posCameraZ + 10; }
void CALLBACK CameraZr() { posCameraZ = posCameraZ - 10; }
void CALLBACK CameraXr() { posCameraX = posCameraX - 10; }
void CALLBACK CameraYr() { posCameraY = posCameraY - 10; }

void RecalculeazaPozitiaCamera() {
    float distanta = 800.0f;
    float radUnghiX = unghiCameraX * 3.14159f / 180.0f;  
    float radUnghiY = unghiCameraY * 3.14159f / 180.0f;  
    posCameraX = distanta * cos(radUnghiX) * sin(radUnghiY);  
    posCameraY = distanta * sin(radUnghiX);                
    posCameraZ = distanta * cos(radUnghiX) * cos(radUnghiY);  
    upX = 0.0f;
    upY = 1.0f;
    upZ = 0.0f;
}

void CALLBACK RotireCameraX() {
    unghiCameraX += 5;
    if (unghiCameraX >= 360) unghiCameraX -= 360;
    RecalculeazaPozitiaCamera();
}

void CALLBACK RotireCameraY() {
    unghiCameraY += 5;
    if (unghiCameraY >= 360) unghiCameraY -= 360;
    RecalculeazaPozitiaCamera();
}

void CALLBACK RotireCameraZ() {
    unghiCameraZ += 5;
    if (unghiCameraZ >= 360) unghiCameraZ -= 360; 
    float radUnghiZ = unghiCameraZ * 3.14159f / 180.0f;
    float nouUpX = cos(radUnghiZ) * 0.0f - sin(radUnghiZ) * 1.0f;
    float nouUpY = sin(radUnghiZ) * 0.0f + cos(radUnghiZ) * 1.0f;  
    upX = nouUpX;
    upY = nouUpY;
}

void CALLBACK EyeX() {
	directieX = directieX + 10;
}
void CALLBACK EyeY() {
	directieY = directieY + 10;
}
void CALLBACK EyeZ() {
	directieZ = directieZ + 10;
}
void CALLBACK EyeZr() {
    directieZ = directieZ - 10;
}
void CALLBACK EyeXr() {
	directieX = directieX - 10;
}
void CALLBACK EyeYr() {
	directieY = directieY - 10;
}

void PeneElegante1() {

	glDisable(GL_TEXTURE_2D);
	
	glDisable(GL_COLOR_MATERIAL);
    GLfloat ambient[] = { 0.1f, 0.6f, 0.1f, 1.0f }; 
    GLfloat diffuse[] = { 0.2f, 0.8f, 0.5f, 1.0f }; 
    GLfloat specular[] = { 0.4f, 0.4f, 0.4f, 1.0f };
    GLfloat shininess = 50.0f;

	glMaterialfv(GL_FRONT_AND_BACK, GL_AMBIENT, ambient);
    glMaterialfv(GL_FRONT_AND_BACK, GL_DIFFUSE, diffuse);
    glMaterialfv(GL_FRONT_AND_BACK, GL_SPECULAR, specular);
    glMaterialf(GL_FRONT_AND_BACK, GL_SHININESS, shininess);

    glPushMatrix();
    GLUquadric* quadric = gluNewQuadric();
    if (!quadric) {
        glPopMatrix();
        glEnable(GL_TEXTURE_2D);
        glEnable(GL_COLOR_MATERIAL);
        return;
    }
	glTranslatef(65.0, -25.0, 55);
	glRotatef(-10.0, 0.0, 0.0, 1.0);
	glRotatef(100.0, 1.0, 0.0, 0.0);
	glRotatef(90.0, 0.0, 1.0, 0.0);

    glScalef(0.2f, 1.4f, 0.1f);
    gluSphere(quadric, 25.0f, 96, 64);
    glPopMatrix();
	gluDeleteQuadric(quadric);
	glEnable(GL_TEXTURE_2D);
	glEnable(GL_COLOR_MATERIAL);

}

void Cap() {
    glEnable(GL_TEXTURE_2D);
    glBindTexture(GL_TEXTURE_2D, texturaFata);
    GLUquadric* quadric = gluNewQuadric();
    if (!quadric) return;
	float raza = 90.0f;
    glPushMatrix();
    glTranslatef(00.0, -100.0, -150.0);
    glRotatef(90.0, 1.0, 0.0, 0.0);
    gluSphere(quadric, raza, 128, 96);

    glPushMatrix();
    glTranslatef(raza, 0.0f, 0.0f);
    glRotatef(90.0, 0.0, 1.0, 0.0);
    glScalef(0.3f, 0.5f, 0.2f);
    gluSphere(quadric, raza * 0.5, 32, 24);
    glPopMatrix();

    glPushMatrix();
    glTranslatef(-raza, 0.0f, 0.0f);
    glRotatef(90.0, 0.0, 1.0, 0.0);
    glScalef(0.3f, 0.5f, 0.2f);
    gluSphere(quadric, raza * 0.5, 32, 24);
    glPopMatrix();
	gluDeleteQuadric(quadric);
    glPopMatrix();
}

void Funda() {
    glPushMatrix();
    glEnable(GL_CULL_FACE);         
    glCullFace(GL_BACK);
    glFrontFace(GL_CW);
    glRotatef(unghiBalans, 0.0f, 1.0f, 0.0f);

    glRotatef(110.0, 1.0, 0.0, 0.0);
    glRotatef(160.0f, 0.0f, 1.0f, 0.0f);
    glRotatef(-5.0,0.0,0.0,1.0);
    glTranslatef(-18.0, 50.0, -38.0);

    glEnable(GL_TEXTURE_2D);
    glBindTexture(GL_TEXTURE_2D, texturaPanglica);

    glBegin(GL_QUADS);
    glNormal3f(0.0f, 0.0f, 1.0f);
    glTexCoord2f(0.0f, 0.0f); glVertex3f(-12.5f, -6.25f, 52); 
    glTexCoord2f(0.0f, 1.0f); glVertex3f(-12.5f, 6.25f, 52); 
    glTexCoord2f(1.0f, 1.0f); glVertex3f(12.5f, 6.25f, 52); 
    glTexCoord2f(1.0f, 0.0f); glVertex3f(12.5f, -6.25f, 52);
    glEnd();

    glBegin(GL_TRIANGLES);
    glNormal3f(0.0f, 0.0f, 1.0f);
    glTexCoord2f(0.0f, 0.5f); glVertex3f(-12.5f, 0.0f, 52);   
    glTexCoord2f(1.0f, 1.0f); glVertex3f(-50.0f, -12.5f, 51);  
    glTexCoord2f(1.0f, 0.0f); glVertex3f(-50.0f, 12.5f, 51);  
    glEnd();

    glBegin(GL_TRIANGLES);
    glNormal3f(0.0f, 0.0f, 1.0f);
    glTexCoord2f(0.0f, 0.0f); glVertex3f(12.5f, 0.0f, 52);   
    glTexCoord2f(1.0f, 0.0f); glVertex3f(50.0f, 12.5f, 51);  
    glTexCoord2f(1.0f, 1.0f); glVertex3f(50.0f, -12.5f, 51); 
    glEnd();

   
    glBegin(GL_QUADS);
 
    glNormal3f(0.0f, 0.0f, 1.0f);
    glTexCoord2f(0.0f, 0.0f); glVertex3f(-10.0f, -6.25f, 52);    
    glTexCoord2f(1.0f, 0.0f); glVertex3f(-5.0f, -6.25f, 52);   
    glTexCoord2f(1.0f, 1.0f); glVertex3f(-25.0f, -37.5f, 45);    
    glTexCoord2f(0.0f, 1.0f); glVertex3f(-33.33f, -37.5f, 47);  
    glEnd();

    glBegin(GL_QUADS);
    glNormal3f(0.0f, 0.0f, 1.0f);
    glTexCoord2f(0.0f, 0.0f); glVertex3f(5.0f, -6.25f, 52);   
    glTexCoord2f(1.0f, 0.0f); glVertex3f(10.0f, -6.25f, 52);   
    glTexCoord2f(1.0f, 1.0f); glVertex3f(33.33f, -37.5f, 45);  
    glTexCoord2f(0.0f, 1.0f); glVertex3f(25.0f, -37.5f, 45);   
    glEnd();

    glDisable(GL_TEXTURE_2D);
	glDisable(GL_CULL_FACE);
    glPopMatrix();
}

void JumatateSfera(int raza) {
    GLdouble planTaiere[4] = { 0.0, 0.0, 1.0, 0.0 }; 
    glClipPlane(GL_CLIP_PLANE0, planTaiere);         
    glEnable(GL_CLIP_PLANE0);                    
    glEnable(GL_TEXTURE_2D);                        
    glBindTexture(GL_TEXTURE_2D, texturePalarie);   

    GLUquadric* quadric = gluNewQuadric();
    if (!quadric) {
        glDisable(GL_CLIP_PLANE0);
        glDisable(GL_TEXTURE_2D);
        return;
    }
    gluQuadricTexture(quadric, GL_TRUE);             
    gluQuadricNormals(quadric, GLU_SMOOTH);        

    gluSphere(quadric, raza, 128, 96);               

    gluDeleteQuadric(quadric);  
	

    glDisable(GL_CLIP_PLANE0);  
    glDisable(GL_TEXTURE_2D);  
}

void Cilindru() {
    GLUquadric* quad = gluNewQuadric();
    if (!quad) return;
    glEnable(GL_TEXTURE_2D);

    glBindTexture(GL_TEXTURE_2D, texturePalarie);
    gluQuadricTexture(quad, GL_TRUE);
    gluQuadricNormals(quad, GLU_SMOOTH);
    glTexEnvf(GL_TEXTURE_ENV, GL_TEXTURE_ENV_MODE, GL_DECAL);

    glPushMatrix();
    glRotatef(-80.0, 1.0, 0.0, 0.0);
    glRotatef(15.0, 0.0, 0.0, 1.0);

   glTranslatef(0, 0, -25);
    gluCylinder(quad, 89.0, 75.0, 25.0, 50, 50);

    glBindTexture(GL_TEXTURE_2D, texturaPanglica); 
    glTranslatef(0, 0, 23);
    gluCylinder(quad, 75.0, 75.0, 15.0, 128, 1);

    glPushMatrix();
    glTranslatef(0, 75, 7.5);
    Funda();
    glPopMatrix();
    glPushMatrix();
    PeneElegante1();
    glPopMatrix();


    glTranslatef(0.0, 0.0, 15.0);
	JumatateSfera(75);

    glPopMatrix();
    gluDeleteQuadric(quad);
    glDisable(GL_TEXTURE_2D);
}

void Bezier() {
    glEnable(GL_TEXTURE_2D);
    glBindTexture(GL_TEXTURE_2D, texturePalarie);      
    glTexEnvf(GL_TEXTURE_ENV, GL_TEXTURE_ENV_MODE, GL_MODULATE);    
    glEnable(GL_MAP2_TEXTURE_COORD_2);

    glMap2f(GL_MAP2_TEXTURE_COORD_2,
        0.0, 1.0, 3, 9,
        0.0, 1.0, 27, 9,
        &ctrlpoints[0][0][0]);

    glEnable(GL_MAP2_VERTEX_3);
    glMap2f(GL_MAP2_VERTEX_3,
        0.0, 1.0, 3, 9,
        0.0, 1.0, 27, 9,
        &ctrlpoints[0][0][0]);

    glMapGrid2f(30, 0.0, 1.0, 30, 0.0, 1.0);
    glRotatef(-80.0, 1.0, 0.0, 0.0);
    glRotatef(15.0, 0.0, 0.0, 1.0);
    glEvalMesh2(GL_FILL, 0, 5, 0, 5);
    glEvalMesh2(GL_FILL, 5, 25, 0, 5);
    glEvalMesh2(GL_FILL, 25, 30, 0, 5);
    glEvalMesh2(GL_FILL, 0, 5, 5, 25);
    glEvalMesh2(GL_FILL, 25, 30, 5, 25);
    glEvalMesh2(GL_FILL, 0, 5, 25, 30);
    glEvalMesh2(GL_FILL, 5, 25, 25, 30);
    glEvalMesh2(GL_FILL, 25, 30, 25, 30);

    glDisable(GL_MAP2_VERTEX_3);
    glDisable(GL_MAP2_TEXTURE_COORD_2);
    glDisable(GL_TEXTURE_2D);
}

GLuint incarcaTextura(const char* cale)
{
    AUX_RGBImageRec* imagine = auxDIBImageLoad(cale);
    if (!imagine || !imagine->data || imagine->sizeX <= 0 || imagine->sizeY <= 0) {
        fprintf(stderr, "Nu se poate incarca textura: %s\n", cale);
        if (imagine) {
            free(imagine->data);
            free(imagine);
        }
        return 0;
    }

    GLuint textura = 0;
    glGenTextures(1, &textura);
    glBindTexture(GL_TEXTURE_2D, textura);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_REPEAT);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_REPEAT);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_LINEAR);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_LINEAR_MIPMAP_LINEAR);
    glPixelStorei(GL_UNPACK_ALIGNMENT, 1);
    const int rezultat = gluBuild2DMipmaps(GL_TEXTURE_2D, 3, imagine->sizeX, imagine->sizeY,
                                           GL_RGB, GL_UNSIGNED_BYTE, imagine->data);
    free(imagine->data);
    free(imagine);
    if (!textura || rezultat != 0) {
        fprintf(stderr, "Nu se poate crea textura: %s\n", cale);
        if (textura) glDeleteTextures(1, &textura);
        return 0;
    }
    return textura;
}

void setupLighting() {
    GLfloat ambientLight0[] = { 0.3f, 0.3f, 0.3f, 1.0f };
    GLfloat diffuseLight0[] = { 0.85f, 0.83f, 0.80f, 1.0f };
    GLfloat specularLight0[] = { 0.55f, 0.55f, 0.55f, 1.0f };
    GLfloat lightPosition0[] = { 400.0f, 100.0f, 100.0f, 1.0f };

    glEnable(GL_LIGHTING);
    glEnable(GL_LIGHT0);

    glLightfv(GL_LIGHT0, GL_AMBIENT, ambientLight0);
    glLightfv(GL_LIGHT0, GL_DIFFUSE, diffuseLight0);
    glLightfv(GL_LIGHT0, GL_SPECULAR, specularLight0);
    glLightfv(GL_LIGHT0, GL_POSITION, lightPosition0);

    const GLfloat fillPosition[] = { -400.0f, 150.0f, 300.0f, 0.0f };
    const GLfloat fillDiffuse[] = { 0.24f, 0.27f, 0.32f, 1.0f };
    glEnable(GL_LIGHT1);
    glLightfv(GL_LIGHT1, GL_POSITION, fillPosition);
    glLightfv(GL_LIGHT1, GL_DIFFUSE, fillDiffuse);

	
    glColorMaterial(GL_FRONT_AND_BACK, GL_AMBIENT_AND_DIFFUSE);

    GLfloat ambient[] = { 0.3f, 0.3f, 1.0f, 1.0f };
    GLfloat materialDiffuse[] = { 0.4f, 0.4f, 0.4f, 1.0f };
    GLfloat materialSpecular[] = { 0.8f, 0.8f, 0.8f, 1.0f };
    GLfloat materialShininess = 10.0f;

	glMaterialfv(GL_FRONT_AND_BACK, GL_AMBIENT, ambient);
    glMaterialfv(GL_FRONT_AND_BACK, GL_DIFFUSE, materialDiffuse);
    glMaterialfv(GL_FRONT_AND_BACK, GL_SPECULAR, materialSpecular);
    glMaterialf(GL_FRONT_AND_BACK, GL_SHININESS, materialShininess);
    
	glEnable(GL_COLOR_MATERIAL);
}

bool myInit() {
    glClearColor(0.75f, 0.86f, 0.94f, 1.0f);  
    glEnable(GL_DEPTH_TEST);
    glEnable(GL_NORMALIZE);
    glEnable(GL_AUTO_NORMAL);
    glShadeModel(GL_SMOOTH);

    setupLighting();

	texturePalarie = incarcaTextura("textura-palarie.bmp");
	texturaPanglica = incarcaTextura("textura-panglica.bmp");
	texturaFata = incarcaTextura("textura-fata.bmp");
    return texturePalarie && texturaPanglica && texturaFata;
}



void CALLBACK display() {
    glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
    glLoadIdentity();

    gluLookAt(posCameraX, posCameraY, posCameraZ, 
        directieX, directieY, directieZ,    
         upX,upY,upZ);   


    glPushMatrix();
    glTranslatef(0, 0, -130);
    glRotatef(180.0, 0.0, 1.0, 0.0);
    glRotatef(-40.0, 1.0, 0.0, 0.0);


    glTranslatef(x, y, z);
    glRotatef(rx, 1, 0, 0);
    glRotatef(ry, 0, 1, 0);
    glRotatef(rz, 0, 0, 1);

    Cilindru();  
    Bezier();      
    glPopMatrix();
    Cap();

	glPushMatrix();
  
	glDisable(GL_TEXTURE_2D);
	glDisable(GL_LIGHTING);
    glPixelStorei(GL_UNPACK_ALIGNMENT, 1);
	glColor3f(0.0, 0.0, 0.0);
	glRasterPos2i(-350, -180);
	glBitmap(11, 15, 0, 0, 15, 0, litera_A);
    glBitmap(13, 15, 0, 0, 15, 0, litera_R);
    glBitmap(14, 15, 0, 0, 25, 0, litera_T);
    glBitmap(13, 15, 0, 0, 15, 0, litera_B);
    glBitmap(14, 15, 0, 0, 25, 0, litera_Y);
    glBitmap(14, 15, 0, 0, 15, 0, literaD);
    glBitmap(10, 15, 0, 0, 15, 0, litera_E);
    glBitmap(14, 15, 0, 0, 15, 0, litera_N);
    glBitmap(14, 15, 0, 0, 15, 0, litera_N);
    glBitmap(14, 15, 0, 0, 15, 0, litera_Y);
	glColor3f(1.0, 1.0, 1.0);
    glEnable(GL_TEXTURE_2D);
	glEnable(GL_LIGHTING);

	glPopMatrix();
    auxSwapBuffers();

}

void CALLBACK Animatie() {
    static ULONGLONG ultimulTimp = GetTickCount64();
    const ULONGLONG acum = GetTickCount64();
    const float secunde = min(static_cast<float>(acum - ultimulTimp) / 1000.0f, 0.05f);
    ultimulTimp = acum;
    const float pas = 250.0f * secunde;

    switch (state) {
    case 0:
        y += pas;
        if (y >= 100.0f) { y = 100.0f; state = 1; }
        break;
    case 1:
        rz += pas;
        if (rz >= 360.0f) { rz -= 360.0f; state = 2; }
        break;
    case 2:
        rx += pas;
        if (rx >= 45.0f) { rx = 45.0f; state = 3; }
        break;
    case 3:
        y -= pas;
        if (y <= -50.0f) { y = -50.0f; state = 4; }
        break;
    default:
        break;
    }
    unghiMiscare = fmod(unghiMiscare + 5.0f * secunde, 6.2831853f);
    unghiBalans = 5.0f * sin(unghiMiscare);
    display();
    Sleep(5);
}

static void CALLBACK myReshape(int width, int height) {
    height = max(height, 1);
    glViewport(0, 0, (GLint)width, (GLint)height);
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluPerspective(45.0, (GLfloat)width / (GLfloat)height, 0.1, 1500.0);
    glMatrixMode(GL_MODELVIEW);
}

int main() {
    auxInitDisplayMode(AUX_DOUBLE | AUX_RGB | AUX_DEPTH);
    auxInitPosition(100, 50, 1200, 650);
    if (!auxInitWindow("Palarie")) {
        fprintf(stderr, "Nu se poate crea fereastra OpenGL.\n");
        return EXIT_FAILURE;
    }
    if (!myInit()) {
        const GLuint texturi[] = {texturePalarie, texturaPanglica, texturaFata};
        glDeleteTextures(3, texturi);
        fprintf(stderr, "Aplicatia necesita toate fisierele de textura.\n");
        return EXIT_FAILURE;
    }
    auxReshapeFunc(myReshape);
    auxIdleFunc(Animatie);

    auxKeyFunc(AUX_LEFT, MutaStanga);
    auxKeyFunc(AUX_RIGHT, MutaDreapta);
    auxKeyFunc(AUX_UP, MutaSus);
    auxKeyFunc(AUX_DOWN, MutaJos);
    auxKeyFunc('a', MutaInainte);
    auxKeyFunc('s', MutaInapoi);
    auxKeyFunc('x', RotesteXStanga);
    auxKeyFunc('X', RotesteXDreapta);
    auxKeyFunc('y', RotesteYSus);
    auxKeyFunc('Y', RotesteYJos);
    auxKeyFunc('z', RotesteZStanga);
    auxKeyFunc('Z', RotesteZDreapta);
    auxKeyFunc('p', CameraX);
    auxKeyFunc('o', CameraY);
    auxKeyFunc('i', CameraZ);
    auxKeyFunc('P', CameraXr);
    auxKeyFunc('O', CameraYr);
    auxKeyFunc('I', CameraZr);
    auxKeyFunc('1', RotireCameraX);
	auxKeyFunc('2', RotireCameraY);
    auxKeyFunc('3', RotireCameraZ);
	auxKeyFunc('l', EyeX);
	auxKeyFunc('k', EyeY);
	auxKeyFunc('j', EyeZ);
	auxKeyFunc('L', EyeXr);
	auxKeyFunc('K', EyeYr);
	auxKeyFunc('J', EyeZr);


    auxMainLoop(display);
    return 0;
    }