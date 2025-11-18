#include <iostream>
#include<windows.h>
#include<stdio.h>
#include<GL/glut.h>
#include<math.h>
#define pi 3.142857
#include<iostream>
using namespace std;




int f = 0;

float p = -10;
float vv = -50;

float hw = 780;
float lw = 775;

float pp = -50;

float m = -10;
float dd = -140;

float mm = -40;
float nn = -100;
float rr = -140;

int i= -700;
float j= -250;
float k= -100;

float angle = 0.0;



void myInit ()
{
    glClearColor(0.0,0.0,0.0,0.0);
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    glOrtho(0, 700, 0, 800, -10.0, 10.0);
}







void darkSky ()
{


    glBegin(GL_QUADS);
    glColor3ub(0,0,0);


    glVertex2f(0,540);

    glVertex2f(800,540);

    glVertex2f(800, 900);

    glVertex2f(0,900);

    glEnd();



}







//float a = 690.0, b=695.0, c=685.0, d=700.0, e=692.5, v=699.0,h=686.0;
//int cc=0;




void circle(GLfloat rx,GLfloat ry,GLfloat cx,GLfloat cy)///radius_x,radius_y,centre_position_x,centre_position_y///
{
    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(cx,cy);
    for(int i=0; i<=360; i++)
    {
        float angle = 3.1416f * i/180;
        float x = rx * cosf(angle);
        float y = ry * sinf(angle);
        glVertex2f((x+cx),(y+cy));
    }
    glEnd();


}







void NightHouseTree()
{







    glColor3ub(96, 108, 56);
    circle(8,22,0,350);
    glColor3ub(96, 108, 56);
    circle(8,22,10,370);
    glColor3ub(96, 108, 56);
    circle(8,22,13,340);
    glColor3ub(96, 108, 56);
    circle(7,25,22,350);
    glColor3ub(96, 108, 56);
    circle(8,22,30,350);
    glColor3ub(96, 108, 56);
    circle(10,40,0,350);

    glColor3ub(96, 108, 56);
    circle(9,22,30,495);
    glColor3ub(96, 108, 56);
    circle(8,15,30,493);

     glColor3ub(96, 108, 56);
    circle(9,22,45,485);
    glColor3ub(96, 108, 56);
    circle(9,22,45,480);
    glColor3ub(96, 108, 56);
    circle(8,15,45,475);
    glColor3ub(96, 108, 56);
    circle(9,22,55,435);
    glColor3ub(96, 108, 56);
    circle(9,32,50,455);

    glColor3ub(96, 108, 56);
    circle(9,22,59,425);
    glColor3ub(96, 108, 56);
    circle(9,22,56,455);
    glColor3ub(96, 108, 56);
    circle(9,22,63,395);
    glColor3ub(96, 108, 56);
    circle(9,22,50,380);
    glColor3ub(96, 108, 56);
    circle(9,22,58,365);
    glColor3ub(96, 108, 56);
    circle(9,22,49,350);
    glColor3ub(96, 108, 56);
    circle(9,22,38,340);
////

    glColor3ub(0, 77, 26);
    circle(10,20,55,390);
    glColor3ub(96, 108, 56);
    circle(9.5,19,55,390);


    glColor3ub(0, 77, 26);
    circle(10,20,55,405);
    glColor3ub(96, 108, 56);
    circle(9.5,20,55,405);


    glColor3ub(0, 77, 26);
    circle(10,20,50,418);
    glColor3ub(96, 108, 56);
    circle(9.5,20,50,418);


    glColor3ub(96, 108, 56);
    circle(10,20,27,330);


    glColor3ub(96, 108, 56);
    circle(35,70,20,400);
    glColor3ub(96, 108, 56);
    circle(15,30,30,455);


    glColor3ub(0, 77, 26);
    circle(10,20,42,425);
    glColor3ub(96, 108, 56);
    circle(9.5,20,42,424);


    glColor3ub(0, 77, 26);
    circle(10,20,30,425);
    glColor3ub(96, 108, 56);
    circle(10,20,30,424);


    glColor3ub(0, 77, 26);
    circle(10,18,42,463);
    glColor3ub(96, 108, 56);
    circle(10,18,42,462);


    glColor3ub(0, 77, 26);
    circle(10,20,30,380);
    glColor3ub(96, 108, 56);
    circle(10,20,30,379);

    glColor3ub(0, 77, 26);
    circle(10,20,20,380);
    glColor3ub(96, 108, 56);
    circle(10,20,20,379);

    glColor3ub(0, 77, 26);
    circle(10,20,40,355);
    glColor3ub(96, 108, 56);
    circle(10,20,40,356);


    glColor3ub(96, 108, 56);
    circle(9,22,20,480);
    glColor3ub(0, 77, 26);
    circle(9,21,20,470);
    glColor3ub(96, 108, 56);
    circle(9,21,20,469);


    glColor3ub(96, 108, 56);
    circle(9,22,10,455);
    glColor3ub(0, 77, 26);
    circle(9,20,10,445);
    glColor3ub(96, 108, 56);
    circle(9,20,10.5,444);






















    glColor3ub(96, 108, 56);
    circle(8,22,20,350);
    glColor3ub(96, 108, 56);
    circle(8,22,30,370);
    glColor3ub(96, 108, 56);
    circle(8,22,33,340);
    glColor3ub(96, 108, 56);
    circle(7,25,42,350);
    glColor3ub(96, 108, 56);
    circle(8,22,50,350);
    glColor3ub(96, 108, 56);
    circle(10,40,20,350);

    glColor3ub(96, 108, 56);
    circle(9,22,50,495);
    glColor3ub(96, 108, 56);
    circle(8,15,50,493);

    glColor3ub(96, 108, 56);
    circle(9,22,65,485);
    glColor3ub(96, 108, 56);
    circle(9,22,65,480);
    glColor3ub(96, 108, 56);
    circle(8,15,65,475);

    glColor3ub(96, 108, 56);
    circle(9,22,75,435);
    glColor3ub(96, 108, 56);
    circle(9,32,70,455);

    glColor3ub(96, 108, 56);
    circle(9,22,79,425);
    glColor3ub(96, 108, 56);
    circle(9,22,76,455);

    glColor3ub(96, 108, 56);
    circle(9,22,83,395);
    glColor3ub(96, 108, 56);
    circle(9,22,70,380);
   /* glColor3ub(139, 146, 22);
    circle(9,22,78,365);
    glColor3ub(139, 146, 22);
    circle(9,22,69,350);
    glColor3ub(139, 146, 22);
    circle(9,22,58,340);

*/


///



    glColor3ub(0, 77, 26);
    circle(10,20,75,390);
    glColor3ub(96, 108, 56);
    circle(9.5,19,75,390);


    glColor3ub(0, 77, 26);
    circle(10,20,75,405);
    glColor3ub(96, 108, 56);
    circle(9.5,20,75,405);


    glColor3ub(0, 77, 26);
    circle(10,20,70,418);
    glColor3ub(96, 108, 56);
    circle(9.5,20,70,418);

    glColor3ub(96, 108, 56);
    circle(10,20,47,330);


    glColor3ub(96, 108, 56);
    circle(35,70,40,400);
    glColor3ub(96, 108, 56);
    circle(15,30,50,455);


    glColor3ub(0, 77, 26);
    circle(10,20,62,425);
    glColor3ub(96, 108, 56);
    circle(9.5,20,62,424);


    glColor3ub(0, 77, 26);
    circle(10,20,50,425);
    glColor3ub(96, 108, 56);
    circle(10,20,50,424);


    glColor3ub(0, 77, 26);
    circle(10,18,62,463);
    glColor3ub(96, 108, 56);
    circle(10,18,62,462);


    glColor3ub(0, 77, 26);
    circle(10,20,50,380);
    glColor3ub(96, 108, 56);
    circle(10,20,50,379);

    glColor3ub(0, 77, 26);
    circle(10,20,40,380);
    glColor3ub(96, 108, 56);
    circle(10,20,40,379);

    glColor3ub(0, 77, 26);
    circle(10,20,60,355);
    glColor3ub(96, 108, 56);
    circle(10,20,60,356);


    glColor3ub(96, 108, 56);
    circle(9,22,40,480);
    glColor3ub(0, 77, 26);
    circle(9,21,40,470);
    glColor3ub(96, 108, 56);
    circle(9,21,40,469);


    glColor3ub(96, 108, 56);
    circle(9,22,30,455);
    glColor3ub(0, 77, 26);
    circle(9,20,30,445);
    glColor3ub(96, 108, 56);
    circle(9,20,30.5,444);
























    glColor3ub(96, 108, 56);
    circle(8,22,40,350);
    glColor3ub(96, 108, 56);
    circle(8,22,50,370);
    glColor3ub(96, 108, 56);
    circle(8,22,53,340);
    glColor3ub(96, 108, 56);
    circle(7,25,62,350);
    glColor3ub(96, 108, 56);
    circle(8,22,70,350);
    glColor3ub(96, 108, 56);
    circle(10,40,40,350);

    glColor3ub(96, 108, 56);
    circle(9,22,70,495);
    glColor3ub(96, 108, 56);
    circle(8,15,70,493);

    glColor3ub(96, 108, 56);
    circle(9,22,85,485);
    glColor3ub(96, 108, 56);
    circle(9,22,85,480);
    glColor3ub(96, 108, 56);
    circle(8,15,85,475);

    glColor3ub(96, 108, 56);
    circle(9,22,95,435);
    glColor3ub(96, 108, 56);
    circle(9,32,90,455);

    glColor3ub(96, 108, 56);
    circle(9,22,99,425);
    glColor3ub(96, 108, 56);
    circle(9,22,96,455);

    glColor3ub(96, 108, 56);
    circle(9,22,103,395);
    glColor3ub(96, 108, 56);
    circle(9,22,90,380);





    glColor3ub(0, 77, 26);
    circle(10,20,95,390);
    glColor3ub(96, 108, 56);
    circle(9.5,19,95,390);


    glColor3ub(0, 77, 26);
    circle(10,20,95,405);
    glColor3ub(96, 108, 56);
    circle(9.5,20,95,405);


    glColor3ub(0, 77, 26);
    circle(10,20,90,418);
    glColor3ub(96, 108, 56);
    circle(9.5,20,90,418);


     glColor3ub(96, 108, 56);
    circle(10,20,67,330);


    glColor3ub(96, 108, 56);
    circle(35,70,60,400);
    glColor3ub(96, 108, 56);
    circle(15,30,70,455);


    glColor3ub(0, 77, 26);
    circle(10,20,82,425);
    glColor3ub(96, 108, 56);
    circle(9.5,20,82,424);


    glColor3ub(0, 77, 26);
    circle(10,20,70,425);
    glColor3ub(96, 108, 56);
    circle(10,20,70,424);


    glColor3ub(0, 77, 26);
    circle(10,18,82,463);
    glColor3ub(96, 108, 56);
    circle(10,18,82,462);


    glColor3ub(0, 77, 26);
    circle(10,20,70,380);
    glColor3ub(96, 108, 56);
    circle(10,20,70,379);

    glColor3ub(0, 77, 26);
    circle(10,20,60,380);
    glColor3ub(96, 108, 56);
    circle(10,20,60,379);

    glColor3ub(0, 77, 26);
    circle(10,20,80,355);
    glColor3ub(96, 108, 56);
    circle(10,20,80,356);


    glColor3ub(96, 108, 56);
    circle(9,22,60,480);
    glColor3ub(0, 77, 26);
    circle(9,21,60,470);
    glColor3ub(96, 108, 56);
    circle(9,21,60,469);


    glColor3ub(96, 108, 56);
    circle(9,22,50,455);
    glColor3ub(0, 77, 26);
    circle(9,20,50,445);
    glColor3ub(96, 108, 56);
    circle(9,20,50.5,444);
























    glColor3ub(96, 108, 56);
    circle(8,22,60,350);
    glColor3ub(96, 108, 56);
    circle(8,22,70,370);
    glColor3ub(96, 108, 56);
    circle(8,22,73,340);
    glColor3ub(96, 108, 56);
    circle(7,25,72,350);
    glColor3ub(96, 108, 56);
    circle(8,22,70,350);
    glColor3ub(96, 108, 56);
    circle(10,40,70,350);

    glColor3ub(96, 108, 56);
    circle(9,22,90,495);
    glColor3ub(96, 108, 56);
    circle(8,15,90,493);

    glColor3ub(96, 108, 56);
    circle(9,22,105,485);
     glColor3ub(96, 108, 56);
    circle(9,22,105,480);
    glColor3ub(96, 108, 56);
    circle(8,15,105,475);

    glColor3ub(96, 108, 56);
    circle(9,22,105,435);
    glColor3ub(96, 108, 56);
    circle(9,32,105,455);

    glColor3ub(96, 108, 56);
    circle(9,22,119,425);
    glColor3ub(96, 108, 56);
    circle(9,22,116,455);

    glColor3ub(96, 108, 56);
    circle(9,22,123,395);
    glColor3ub(96, 108, 56);
    circle(9,22,110,380);



///



    glColor3ub(0, 77, 26);
    circle(10,20,115,390);
    glColor3ub(96, 108, 56);
    circle(9.5,19,115,390);


    glColor3ub(0, 77, 26);
    circle(10,20,115,405);
    glColor3ub(96, 108, 56);
    circle(9.5,20,115,405);


    glColor3ub(0, 97, 26);
    circle(10,20,90,418);
    glColor3ub(96, 108, 56);
    circle(9.5,20,110,418);


    glColor3ub(96, 108, 56);
    circle(10,20,87,330);


    glColor3ub(96, 108, 56);
    circle(35,70,80,400);
    glColor3ub(96, 108, 56);
    circle(15,30,90,455);


    glColor3ub(0, 77, 26);
    circle(10,20,102,425);
    glColor3ub(96, 108, 56);
    circle(9.5,20,102,424);


    glColor3ub(0, 77, 26);
    circle(10,20,90,425);
    glColor3ub(96, 108, 56);
    circle(10,20,90,424);


    glColor3ub(0, 77, 26);
    circle(10,18,102,463);
    glColor3ub(96, 108, 56);
    circle(10,18,102,462);


    glColor3ub(0, 77, 26);
    circle(10,20,90,380);
    glColor3ub(96, 108, 56);
    circle(10,20,90,379);

    glColor3ub(0, 77, 26);
    circle(10,20,80,380);
     glColor3ub(96, 108, 56);
    circle(10,20,80,379);

    glColor3ub(0, 77, 26);
    circle(10,20,100,355);
    glColor3ub(96, 108, 56);
    circle(10,20,100,356);


    glColor3ub(96, 108, 56);
    circle(9,22,80,480);
    glColor3ub(0, 77, 26);
    circle(9,21,80,470);
    glColor3ub(96, 108, 56);
    circle(9,21,80,469);


    glColor3ub(96, 108, 56);
    circle(9,22,70,455);
    glColor3ub(0, 77, 26);
    circle(9,20,70,445);
    glColor3ub(96, 108, 56);
    circle(9,20,70.5,444);






















    glColor3ub(96, 108, 56);
    circle(8,22,80,350);
    glColor3ub(96, 108, 56);
    circle(8,22,90,370);
    glColor3ub(96, 108, 56);
    circle(8,22,93,340);
    glColor3ub(96, 108, 56);
    circle(7,25,92,350);
    glColor3ub(96, 108, 56);
    circle(8,22,90,350);
    glColor3ub(96, 108, 56);
    circle(10,40,90,350);

    glColor3ub(96, 108, 56);
    circle(9,22,110,495);
    glColor3ub(96, 108, 56);
    circle(8,15,110,493);

    glColor3ub(96, 108, 56);
    circle(9,22,125,485);
    glColor3ub(96, 108, 56);
    circle(9,22,125,480);
    glColor3ub(96, 108, 56);
    circle(8,15,125,475);

    glColor3ub(96, 108, 56);
    circle(9,22,125,435);
    glColor3ub(96, 108, 56);
    circle(9,32,125,455);

    glColor3ub(96, 108, 56);
    circle(9,22,139,425);
    glColor3ub(96, 108, 56);
    circle(9,22,136,455);

    glColor3ub(96, 108, 56);
    circle(9,22,143,395);
    glColor3ub(96, 108, 56);
    circle(9,22,130,380);




    glColor3ub(0, 77, 26);
    circle(10,20,135,390);
    glColor3ub(96, 108, 56);
    circle(9.5,19,135,390);


    glColor3ub(0, 77, 26);
    circle(10,20,135,405);
    glColor3ub(96, 108, 56);
    circle(9.5,20,135,405);


    glColor3ub(0, 97, 26);
    circle(10,20,110,418);
    glColor3ub(96, 108, 56);
    circle(9.5,20,130,418);


    glColor3ub(96, 108, 56);
    circle(10,20,107,330);


    glColor3ub(96, 108, 56);
    circle(35,70,100,400);
    glColor3ub(96, 108, 56);
    circle(15,30,110,455);


    glColor3ub(0, 77, 26);
    circle(10,20,122,425);
    glColor3ub(96, 108, 56);
    circle(9.5,20,122,424);


    glColor3ub(0, 77, 26);
    circle(10,20,110,425);
    glColor3ub(96, 108, 56);
    circle(10,20,110,424);


    glColor3ub(0, 77, 26);
    circle(10,18,122,463);
    glColor3ub(96, 108, 56);
    circle(10,18,122,462);


    glColor3ub(0, 77, 26);
    circle(10,20,110,380);
    glColor3ub(96, 108, 56);
    circle(10,20,110,379);

    glColor3ub(0, 77, 26);
    circle(10,20,100,380);
     glColor3ub(96, 108, 56);
    circle(10,20,100,379);

    glColor3ub(0, 77, 26);
    circle(10,20,120,355);
    glColor3ub(96, 108, 56);
    circle(10,20,120,356);


    glColor3ub(96, 108, 56);
    circle(9,22,100,480);
    glColor3ub(0, 77, 26);
    circle(9,21,100,470);
    glColor3ub(96, 108, 56);
    circle(9,21,100,469);


    glColor3ub(96, 108, 56);
    circle(9,22,90,455);
    glColor3ub(0, 77, 26);
    circle(9,20,90,445);
    glColor3ub(96, 108, 56);
    circle(9,20,90.5,444);




















    ///390 /// tree main wood


    glBegin(GL_POLYGON);
    glColor3ub(75,35,5);



   glVertex2f(40,360);
   glVertex2f(50,360);
   glVertex2f(50,260);
   glVertex2f(40,260);


    glEnd();




    glBegin(GL_TRIANGLE_FAN);
    glColor3ub(75,35,5);
    glVertex2f(40,350);
    glVertex2f(49.5,350);
    glVertex2f(48.5,360);
    glVertex2f(43.5,390);
    glEnd();


    glBegin(GL_TRIANGLE_FAN);
    glColor3ub(75,35,5);
    glVertex2f(40,350);
    glVertex2f(47.5,350);
    glVertex2f(45.5,360);
    glVertex2f(33.5,400);
    glEnd();

    glBegin(GL_TRIANGLE_FAN);
    glColor3ub(75,35,5);
    glVertex2f(39,350);
    glVertex2f(49.5,350);
    glVertex2f(50.5,370);
    glVertex2f(56.5,420);
    glEnd();



}









void houseTree()
{







    glColor3ub(139, 146, 22);
    circle(8,22,0,350);
    glColor3ub(139, 146, 22);
    circle(8,22,10,370);
    glColor3ub(139, 146, 22);
    circle(8,22,13,340);
    glColor3ub(139, 146, 22);
    circle(7,25,22,350);
    glColor3ub(139, 146, 22);
    circle(8,22,30,350);
    glColor3ub(139, 146, 22);
    circle(10,40,0,350);

    glColor3ub(139, 146, 22);
    circle(9,22,30,495);
    glColor3ub(139, 146, 22);
    circle(8,15,30,493);

    glColor3ub(139, 146, 22);
    circle(9,22,45,485);
    glColor3ub(139, 146, 22);
    circle(9,22,45,480);
    glColor3ub(139, 146, 22);
    circle(8,15,45,475);

    glColor3ub(139, 146, 22);
    circle(9,22,55,435);
    glColor3ub(139, 146, 22);
    circle(9,32,50,455);

    glColor3ub(139, 146, 22);
    circle(9,22,59,425);
    glColor3ub(139, 146, 22);
    circle(9,22,56,455);
    glColor3ub(139, 146, 22);
    circle(9,22,63,395);
    glColor3ub(139, 146, 22);
    circle(9,22,50,380);
    glColor3ub(139, 146, 22);
    circle(9,22,58,365);
    glColor3ub(139, 146, 22);
    circle(9,22,49,350);
    glColor3ub(139, 146, 22);
    circle(9,22,38,340);
////

    glColor3ub(0, 77, 26);
    circle(10,20,55,390);
    glColor3ub(139, 146, 22);
    circle(9.5,19,55,390);


    glColor3ub(0, 77, 26);
    circle(10,20,55,405);
    glColor3ub(139, 146, 22);
    circle(9.5,20,55,405);


    glColor3ub(0, 77, 26);
    circle(10,20,50,418);
    glColor3ub(139, 146, 22);
    circle(9.5,20,50,418);


    glColor3ub(139, 146, 22);
    circle(10,20,27,330);


    glColor3ub(139, 146, 22);
    circle(35,70,20,400);
    glColor3ub(139, 146, 22);
    circle(15,30,30,455);


    glColor3ub(0, 77, 26);
    circle(10,20,42,425);
    glColor3ub(139, 146, 22);
    circle(9.5,20,42,424);


    glColor3ub(0, 77, 26);
    circle(10,20,30,425);
    glColor3ub(139, 146, 22);
    circle(10,20,30,424);


    glColor3ub(0, 77, 26);
    circle(10,18,42,463);
    glColor3ub(139, 146, 22);
    circle(10,18,42,462);


    glColor3ub(0, 77, 26);
    circle(10,20,30,380);
    glColor3ub(139, 146, 22);
    circle(10,20,30,379);

    glColor3ub(0, 77, 26);
    circle(10,20,20,380);
    glColor3ub(139, 146, 22);
    circle(10,20,20,379);

    glColor3ub(0, 77, 26);
    circle(10,20,40,355);
    glColor3ub(139, 146, 22);
    circle(10,20,40,356);


    glColor3ub(139, 146, 22);
    circle(9,22,20,480);
    glColor3ub(0, 77, 26);
    circle(9,21,20,470);
    glColor3ub(139, 146, 22);
    circle(9,21,20,469);


    glColor3ub(139, 146, 22);
    circle(9,22,10,455);
    glColor3ub(0, 77, 26);
    circle(9,20,10,445);
    glColor3ub(139, 146, 22);
    circle(9,20,10.5,444);






















    glColor3ub(139, 146, 22);
    circle(8,22,20,350);
    glColor3ub(139, 146, 22);
    circle(8,22,30,370);
    glColor3ub(139, 146, 22);
    circle(8,22,33,340);
    glColor3ub(139, 146, 22);
    circle(7,25,42,350);
    glColor3ub(139, 146, 22);
    circle(8,22,50,350);
    glColor3ub(139, 146, 22);
    circle(10,40,20,350);

    glColor3ub(139, 146, 22);
    circle(9,22,50,495);
    glColor3ub(139, 146, 22);
    circle(8,15,50,493);

    glColor3ub(139, 146, 22);
    circle(9,22,65,485);
    glColor3ub(139, 146, 22);
    circle(9,22,65,480);
    glColor3ub(139, 146, 22);
    circle(8,15,65,475);

    glColor3ub(139, 146, 22);
    circle(9,22,75,435);
    glColor3ub(139, 146, 22);
    circle(9,32,70,455);

    glColor3ub(139, 146, 22);
    circle(9,22,79,425);
    glColor3ub(139, 146, 22);
    circle(9,22,76,455);

    glColor3ub(139, 146, 22);
    circle(9,22,83,395);
    glColor3ub(139, 146, 22);
    circle(9,22,70,380);
   /* glColor3ub(139, 146, 22);
    circle(9,22,78,365);
    glColor3ub(139, 146, 22);
    circle(9,22,69,350);
    glColor3ub(139, 146, 22);
    circle(9,22,58,340);

*/


///



    glColor3ub(0, 77, 26);
    circle(10,20,75,390);
    glColor3ub(139, 146, 22);
    circle(9.5,19,75,390);


    glColor3ub(0, 77, 26);
    circle(10,20,75,405);
    glColor3ub(139, 146, 22);
    circle(9.5,20,75,405);


    glColor3ub(0, 77, 26);
    circle(10,20,70,418);
    glColor3ub(139, 146, 22);
    circle(9.5,20,70,418);


    glColor3ub(139, 146, 22);
    circle(10,20,47,330);


    glColor3ub(139, 146, 22);
    circle(35,70,40,400);
    glColor3ub(139, 146, 22);
    circle(15,30,50,455);


    glColor3ub(0, 77, 26);
    circle(10,20,62,425);
    glColor3ub(139, 146, 22);
    circle(9.5,20,62,424);


    glColor3ub(0, 77, 26);
    circle(10,20,50,425);
    glColor3ub(139, 146, 22);
    circle(10,20,50,424);


    glColor3ub(0, 77, 26);
    circle(10,18,62,463);
    glColor3ub(139, 146, 22);
    circle(10,18,62,462);


    glColor3ub(0, 77, 26);
    circle(10,20,50,380);
    glColor3ub(139, 146, 22);
    circle(10,20,50,379);

    glColor3ub(0, 77, 26);
    circle(10,20,40,380);
    glColor3ub(139, 146, 22);
    circle(10,20,40,379);

    glColor3ub(0, 77, 26);
    circle(10,20,60,355);
    glColor3ub(139, 146, 22);
    circle(10,20,60,356);


    glColor3ub(139, 146, 22);
    circle(9,22,40,480);
    glColor3ub(0, 77, 26);
    circle(9,21,40,470);
    glColor3ub(139, 146, 22);
    circle(9,21,40,469);


    glColor3ub(139, 146, 22);
    circle(9,22,30,455);
    glColor3ub(0, 77, 26);
    circle(9,20,30,445);
    glColor3ub(139, 146, 22);
    circle(9,20,30.5,444);
























    glColor3ub(139, 146, 22);
    circle(8,22,40,350);
    glColor3ub(139, 146, 22);
    circle(8,22,50,370);
    glColor3ub(139, 146, 22);
    circle(8,22,53,340);
    glColor3ub(139, 146, 22);
    circle(7,25,62,350);
    glColor3ub(139, 146, 22);
    circle(8,22,70,350);
    glColor3ub(139, 146, 22);
    circle(10,40,40,350);

    glColor3ub(139, 146, 22);
    circle(9,22,70,495);
    glColor3ub(139, 146, 22);
    circle(8,15,70,493);

    glColor3ub(139, 146, 22);
    circle(9,22,85,485);
    glColor3ub(139, 146, 22);
    circle(9,22,85,480);
    glColor3ub(139, 146, 22);
    circle(8,15,85,475);

    glColor3ub(139, 146, 22);
    circle(9,22,95,435);
    glColor3ub(139, 146, 22);
    circle(9,32,90,455);

    glColor3ub(139, 146, 22);
    circle(9,22,99,425);
    glColor3ub(139, 146, 22);
    circle(9,22,96,455);

    glColor3ub(139, 146, 22);
    circle(9,22,103,395);
    glColor3ub(139, 146, 22);
    circle(9,22,90,380);
   /* glColor3ub(139, 146, 22);
    circle(9,22,78,365);
    glColor3ub(139, 146, 22);
    circle(9,22,69,350);
    glColor3ub(139, 146, 22);
    circle(9,22,58,340);

*/


///



    glColor3ub(0, 77, 26);
    circle(10,20,95,390);
    glColor3ub(139, 146, 22);
    circle(9.5,19,95,390);


    glColor3ub(0, 77, 26);
    circle(10,20,95,405);
    glColor3ub(139, 146, 22);
    circle(9.5,20,95,405);


    glColor3ub(0, 77, 26);
    circle(10,20,90,418);
    glColor3ub(139, 146, 22);
    circle(9.5,20,90,418);


    glColor3ub(139, 146, 22);
    circle(10,20,67,330);


    glColor3ub(139, 146, 22);
    circle(35,70,60,400);
    glColor3ub(139, 146, 22);
    circle(15,30,70,455);


    glColor3ub(0, 77, 26);
    circle(10,20,82,425);
    glColor3ub(139, 146, 22);
    circle(9.5,20,82,424);


    glColor3ub(0, 77, 26);
    circle(10,20,70,425);
    glColor3ub(139, 146, 22);
    circle(10,20,70,424);


    glColor3ub(0, 77, 26);
    circle(10,18,82,463);
    glColor3ub(139, 146, 22);
    circle(10,18,82,462);


    glColor3ub(0, 77, 26);
    circle(10,20,70,380);
    glColor3ub(139, 146, 22);
    circle(10,20,70,379);

    glColor3ub(0, 77, 26);
    circle(10,20,60,380);
    glColor3ub(139, 146, 22);
    circle(10,20,60,379);

    glColor3ub(0, 77, 26);
    circle(10,20,80,355);
    glColor3ub(139, 146, 22);
    circle(10,20,80,356);


    glColor3ub(139, 146, 22);
    circle(9,22,60,480);
    glColor3ub(0, 77, 26);
    circle(9,21,60,470);
    glColor3ub(139, 146, 22);
    circle(9,21,60,469);


    glColor3ub(139, 146, 22);
    circle(9,22,50,455);
    glColor3ub(0, 77, 26);
    circle(9,20,50,445);
    glColor3ub(139, 146, 22);
    circle(9,20,50.5,444);
























    glColor3ub(139, 146, 22);
    circle(8,22,60,350);
    glColor3ub(139, 146, 22);
    circle(8,22,70,370);
    glColor3ub(139, 146, 22);
    circle(8,22,73,340);
    glColor3ub(139, 146, 22);
    circle(7,25,72,350);
    glColor3ub(139, 146, 22);
    circle(8,22,70,350);
    glColor3ub(139, 146, 22);
    circle(10,40,70,350);

    glColor3ub(139, 146, 22);
    circle(9,22,90,495);
    glColor3ub(139, 146, 22);
    circle(8,15,90,493);

    glColor3ub(139, 146, 22);
    circle(9,22,105,485);
    glColor3ub(139, 146, 22);
    circle(9,22,105,480);
    glColor3ub(139, 146, 22);
    circle(8,15,105,475);

    glColor3ub(139, 146, 22);
    circle(9,22,105,435);
    glColor3ub(139, 146, 22);
    circle(9,32,105,455);

    glColor3ub(139, 146, 22);
    circle(9,22,119,425);
    glColor3ub(139, 146, 22);
    circle(9,22,116,455);

    glColor3ub(139, 146, 22);
    circle(9,22,123,395);
    glColor3ub(139, 146, 22);
    circle(9,22,110,380);
   /* glColor3ub(139, 146, 22);
    circle(9,22,78,365);
    glColor3ub(139, 146, 22);
    circle(9,22,69,350);
    glColor3ub(139, 146, 22);
    circle(9,22,58,340);

*/


///



    glColor3ub(0, 77, 26);
    circle(10,20,115,390);
    glColor3ub(139, 146, 22);
    circle(9.5,19,115,390);


    glColor3ub(0, 77, 26);
    circle(10,20,115,405);
    glColor3ub(139, 146, 22);
    circle(9.5,20,115,405);


    glColor3ub(0, 97, 26);
    circle(10,20,90,418);
    glColor3ub(139, 146, 22);
    circle(9.5,20,110,418);


    glColor3ub(139, 146, 22);
    circle(10,20,87,330);


    glColor3ub(139, 146, 22);
    circle(35,70,80,400);
    glColor3ub(139, 146, 22);
    circle(15,30,90,455);


    glColor3ub(0, 77, 26);
    circle(10,20,102,425);
    glColor3ub(139, 146, 22);
    circle(9.5,20,102,424);


    glColor3ub(0, 77, 26);
    circle(10,20,90,425);
    glColor3ub(139, 146, 22);
    circle(10,20,90,424);


    glColor3ub(0, 77, 26);
    circle(10,18,102,463);
    glColor3ub(139, 146, 22);
    circle(10,18,102,462);


    glColor3ub(0, 77, 26);
    circle(10,20,90,380);
    glColor3ub(139, 146, 22);
    circle(10,20,90,379);

    glColor3ub(0, 77, 26);
    circle(10,20,80,380);
    glColor3ub(139, 146, 22);
    circle(10,20,80,379);

    glColor3ub(0, 77, 26);
    circle(10,20,100,355);
    glColor3ub(139, 146, 22);
    circle(10,20,100,356);


    glColor3ub(139, 146, 22);
    circle(9,22,80,480);
    glColor3ub(0, 77, 26);
    circle(9,21,80,470);
    glColor3ub(139, 146, 22);
    circle(9,21,80,469);


    glColor3ub(139, 146, 22);
    circle(9,22,70,455);
    glColor3ub(0, 77, 26);
    circle(9,20,70,445);
    glColor3ub(139, 146, 22);
    circle(9,20,70.5,444);






















    glColor3ub(139, 146, 22);
    circle(8,22,80,350);
    glColor3ub(139, 146, 22);
    circle(8,22,90,370);
    glColor3ub(139, 146, 22);
    circle(8,22,93,340);
    glColor3ub(139, 146, 22);
    circle(7,25,92,350);
    glColor3ub(139, 146, 22);
    circle(8,22,90,350);
    glColor3ub(139, 146, 22);
    circle(10,40,90,350);

    glColor3ub(139, 146, 22);
    circle(9,22,110,495);
    glColor3ub(139, 146, 22);
    circle(8,15,110,493);

    glColor3ub(139, 146, 22);
    circle(9,22,125,485);
    glColor3ub(139, 146, 22);
    circle(9,22,125,480);
    glColor3ub(139, 146, 22);
    circle(8,15,125,475);

    glColor3ub(139, 146, 22);
    circle(9,22,125,435);
    glColor3ub(139, 146, 22);
    circle(9,32,125,455);

    glColor3ub(139, 146, 22);
    circle(9,22,139,425);
    glColor3ub(139, 146, 22);
    circle(9,22,136,455);

    glColor3ub(139, 146, 22);
    circle(9,22,143,395);
    glColor3ub(159, 146, 22);
    circle(9,22,130,380);
   /* glColor3ub(139, 146, 22);
    circle(9,22,78,365);
    glColor3ub(139, 146, 22);
    circle(9,22,69,350);
    glColor3ub(139, 146, 22);
    circle(9,22,58,340);

*/


///



    glColor3ub(0, 77, 26);
    circle(10,20,135,390);
    glColor3ub(139, 146, 22);
    circle(9.5,19,135,390);


    glColor3ub(0, 77, 26);
    circle(10,20,135,405);
    glColor3ub(139, 146, 22);
    circle(9.5,20,135,405);


    glColor3ub(0, 97, 26);
    circle(10,20,110,418);
    glColor3ub(139, 146, 22);
    circle(9.5,20,130,418);


    glColor3ub(139, 146, 22);
    circle(10,20,107,330);


    glColor3ub(139, 146, 22);
    circle(35,70,100,400);
    glColor3ub(139, 146, 22);
    circle(15,30,110,455);


    glColor3ub(0, 77, 26);
    circle(10,20,122,425);
    glColor3ub(139, 146, 22);
    circle(9.5,20,122,424);


    glColor3ub(0, 77, 26);
    circle(10,20,110,425);
    glColor3ub(139, 146, 22);
    circle(10,20,110,424);


    glColor3ub(0, 77, 26);
    circle(10,18,122,463);
    glColor3ub(139, 146, 22);
    circle(10,18,122,462);


    glColor3ub(0, 77, 26);
    circle(10,20,110,380);
    glColor3ub(139, 146, 22);
    circle(10,20,110,379);

    glColor3ub(0, 77, 26);
    circle(10,20,100,380);
    glColor3ub(139, 146, 22);
    circle(10,20,100,379);

    glColor3ub(0, 77, 26);
    circle(10,20,120,355);
    glColor3ub(139, 146, 22);
    circle(10,20,120,356);


    glColor3ub(139, 146, 22);
    circle(9,22,100,480);
    glColor3ub(0, 77, 26);
    circle(9,21,100,470);
    glColor3ub(139, 146, 22);
    circle(9,21,100,469);


    glColor3ub(139, 146, 22);
    circle(9,22,90,455);
    glColor3ub(0, 77, 26);
    circle(9,20,90,445);
    glColor3ub(139, 146, 22);
    circle(9,20,90.5,444);




















    ///390 /// tree main wood


    glBegin(GL_POLYGON);
    glColor3ub(75,35,5);



   glVertex2f(40,360);
   glVertex2f(50,360);
   glVertex2f(50,260);
   glVertex2f(40,260);


    glEnd();




    glBegin(GL_TRIANGLE_FAN);
    glColor3ub(75,35,5);
    glVertex2f(40,350);
    glVertex2f(49.5,350);
    glVertex2f(48.5,360);
    glVertex2f(43.5,390);
    glEnd();


    glBegin(GL_TRIANGLE_FAN);
    glColor3ub(75,35,5);
    glVertex2f(40,350);
    glVertex2f(47.5,350);
    glVertex2f(45.5,360);
    glVertex2f(33.5,400);
    glEnd();

    glBegin(GL_TRIANGLE_FAN);
    glColor3ub(75,35,5);
    glVertex2f(39,350);
    glVertex2f(49.5,350);
    glVertex2f(50.5,370);
    glVertex2f(56.5,420);
    glEnd();



}






void NightSecondHouse()
{





    glBegin(GL_POLYGON);
    glColor3ub(255, 155, 51);


   glVertex2f(195,440);
   glVertex2f(200,440);
   glVertex2f(200,465);
   glVertex2f(195,465); ///




    glEnd();




///          2nd house      ///////////////////////

    glColor3ub(218,165,32);
    circle(18,36,170,305);



    glColor3ub(218,165,32);
    circle(18,36,171,315);




    glColor3ub(218,165,32);
    circle(18,36,172,325);




    glColor3ub(218,165,32);
    circle(18,36,173,335);




    glColor3ub(218,165,32);
    circle(18,36,174,345);


    glColor3ub(218,165,32);
    circle(18,36,175,355);




    glColor3ub(218,165,32);
    circle(18,36,176,365);



    glColor3ub(218,165,32);
    circle(18,36,178,375);


    glColor3ub(218,165,32);
    circle(18,36,180,385);


    glColor3ub(218,165,32);
    circle(18,36,182,395);


    glColor3ub(218,165,32);
    circle(18,36,184,405);



    glColor3ub(218,165,32);
    circle(18,36,186,410);


    glColor3ub(218,165,32);
    circle(18,36,188,415);



    glColor3ub(218,165,32);
    circle(18,36,190,415);




    glColor3ub(218,165,32);
    circle(18,36,192,415);




    glColor3ub(218,165,32);
    circle(18,36,194,415);



    glColor3ub(218,165,32);
    circle(18,36,196,415);


    glColor3ub(218,165,32);
    circle(18,36,198,415);


    glColor3ub(218,165,32);
    circle(18,36,200,415);

    glColor3ub(218,165,32);
    circle(18,36,202,415);

    glColor3ub(218,165,32);
    circle(18,36,204,415);



    glColor3ub(218,165,32);
    circle(18,36,206,415);









    glColor3ub(218,165,32);
    circle(18,36,208,410);



    glColor3ub(218,165,32);
    circle(18,36,210,405);




    glColor3ub(218,165,32);
    circle(18,36,212,405);


    glColor3ub(218,165,32);
    circle(18,36,214,400);


    glColor3ub(218,165,32);
    circle(18,36,216,395);


    glColor3ub(218,165,32);
    circle(18,36,218,390);



    glColor3ub(218,165,32);
    circle(18,36,220,385);



    glColor3ub(218,165,32);
    circle(18,36,222,375);




    glColor3ub(218,165,32);
    circle(18,36,224,365);

    glColor3ub(218,165,32);
    circle(18,36,226,355);


    glColor3ub(218,165,32);
    circle(18,36,228,345);



    glColor3ub(218,165,32);
    circle(18,36,230,335);


    glColor3ub(218,165,32);
    circle(18,36,232,325);


    glColor3ub(218,165,32);
    circle(18,36,234,315);

    glColor3ub(218,165,32);
    circle(18,36,236,305);


///       ///////////////////////////////////////////////////////



    glColor3ub(218,165,32);
    circle(18,36,196,410);



    glColor3ub(218,165,32);
    circle(18,36,196,390);



    glColor3ub(218,165,32);
    circle(18,36,196,370);



    glColor3ub(218,165,32);
    circle(18,36,196,350);



      glColor3ub(218,165,32);
    circle(26,44,196,330);













    glBegin(GL_POLYGON);
    glColor3ub(218,165,32);


   glVertex2f(150,270);
   glVertex2f(170,330);
   glVertex2f(250,330);
   glVertex2f(263,270); ///




    glEnd();






}









void secondHouse()
{





    glBegin(GL_POLYGON);
    glColor3ub(255, 155, 51);


   glVertex2f(195,440);
   glVertex2f(200,440);
   glVertex2f(200,465);
   glVertex2f(195,465); ///




    glEnd();




///          2nd house      ///////////////////////

   glColor3ub(255, 218, 51);
    circle(18,36,170,305);



   glColor3ub(255, 218, 51);
    circle(18,36,171,315);




   glColor3ub(255, 218, 51);
    circle(18,36,172,325);




   glColor3ub(255, 218, 51);
    circle(18,36,173,335);




   glColor3ub(255, 218, 51);
    circle(18,36,174,345);


   glColor3ub(255, 218, 51);
    circle(18,36,175,355);




   glColor3ub(255, 218, 51);
    circle(18,36,176,365);



   glColor3ub(255, 218, 51);
    circle(18,36,178,375);


   glColor3ub(255, 218, 51);
    circle(18,36,180,385);


   glColor3ub(255, 218, 51);
    circle(18,36,182,395);


   glColor3ub(255, 218, 51);
    circle(18,36,184,405);



   glColor3ub(255, 218, 51);
    circle(18,36,186,410);


   glColor3ub(255, 218, 51);
    circle(18,36,188,415);



   glColor3ub(255, 218, 51);
    circle(18,36,190,415);




   glColor3ub(255, 218, 51);
    circle(18,36,192,415);




   glColor3ub(255, 218, 51);
    circle(18,36,194,415);



   glColor3ub(255, 218, 51);
    circle(18,36,196,415);


   glColor3ub(255, 218, 51);
    circle(18,36,198,415);


   glColor3ub(255, 218, 51);
    circle(18,36,200,415);

   glColor3ub(255, 218, 51);
    circle(18,36,202,415);

   glColor3ub(255, 218, 51);
    circle(18,36,204,415);



   glColor3ub(255, 218, 51);
    circle(18,36,206,415);









   glColor3ub(255, 218, 51);
    circle(18,36,208,410);



   glColor3ub(255, 218, 51);
    circle(18,36,210,405);




   glColor3ub(255, 218, 51);
    circle(18,36,212,405);


   glColor3ub(255, 218, 51);
    circle(18,36,214,400);


   glColor3ub(255, 218, 51);
    circle(18,36,216,395);


   glColor3ub(255, 218, 51);
    circle(18,36,218,390);



   glColor3ub(255, 218, 51);
    circle(18,36,220,385);



   glColor3ub(255, 218, 51);
    circle(18,36,222,375);




   glColor3ub(255, 218, 51);
    circle(18,36,224,365);

   glColor3ub(255, 218, 51);
    circle(18,36,226,355);


   glColor3ub(255, 218, 51);
    circle(18,36,228,345);



   glColor3ub(255, 218, 51);
    circle(18,36,230,335);


    glColor3ub(255, 218, 51);
    circle(18,36,232,325);


   glColor3ub(255, 218, 51);
    circle(18,36,234,315);

    glColor3ub(255, 218, 51);
    circle(18,36,236,305);


///       ///////////////////////////////////////////////////////



    glColor3ub(255, 218, 51);
    circle(18,36,196,410);



    glColor3ub(255, 218, 51);
    circle(18,36,196,390);



    glColor3ub(255, 218, 51);
    circle(18,36,196,370);




    glColor3ub(255, 218, 51);
    circle(18,36,196,350);



    glColor3ub(255, 218, 51);
    circle(26,44,196,330);













    glBegin(GL_POLYGON);
    glColor3ub(255, 218, 51);


   glVertex2f(150,270);
   glVertex2f(170,330);
   glVertex2f(250,330);
   glVertex2f(263,270); ///




    glEnd();






}





void NightHouse()
{




    /// house     ///






/// sheed ///

    glBegin(GL_POLYGON);
    glColor3ub(46, 139, 87);



   glVertex2f(188,335);
   glVertex2f(171,390);
       glColor3ub(92, 64, 51);
   glVertex2f(104,390);
   glVertex2f(121,335);
    glColor3ub(92, 64, 51);

    glEnd();




/// side sheed ///


    glBegin(GL_POLYGON);
    glColor3ub(255,255,255);



   glVertex2f(104,393);
   glVertex2f(80,335);

   glVertex2f(85,335);
   glVertex2f(104,393);


    glEnd();












/// left side wall ///


    glBegin(GL_POLYGON);
    glColor3ub(96,70,15);



   glVertex2f(104,390);
   glVertex2f(85,335);



   glVertex2f(85,275);
   glVertex2f(121,275);



   glVertex2f(121,335);


    glEnd();










/// right side wall ///

    glBegin(GL_POLYGON);
    glColor3ub(96,70,15);



   glVertex2f(121,335);
   glVertex2f(121,275);

   glVertex2f(183,275);
   glVertex2f(183,335);


    glEnd();






    glBegin(GL_POLYGON);
    glColor3ub(0, 0, 0);   /// 255,255,179



   glVertex2f(146,285);
   glVertex2f(162,285);
   glVertex2f(162,325);
   glVertex2f(146,325);


    glEnd();





    glBegin(GL_POLYGON);
    glColor3ub(255,255,179);



   glVertex2f(146,285);
   glVertex2f(153,285);
   glVertex2f(153,315);
   glVertex2f(146,325);


    glEnd();



    glBegin(GL_POLYGON);
    glColor3ub(255,255,179);



   glVertex2f(162,285);
   glVertex2f(155,285);
   glVertex2f(155,315);
   glVertex2f(162,325);


    glEnd();






    ///  down design of house ///

    glBegin(GL_POLYGON);
    glColor3ub(255,255,0);

    glVertex2f(82,270);
    glVertex2f(85,275);
        glColor3ub(218,165,32);
    glVertex2f(121,275);
    glVertex2f(121,270);


    glEnd();







    glBegin(GL_POLYGON);
    glColor3ub(255,255,0);



   glVertex2f(121,275);
   glVertex2f(121,270);
        glColor3ub(218,165,32);
   glVertex2f(186,270);
   glVertex2f(183,275);


    glEnd();







/// left side wall window  ///


    glBegin(GL_POLYGON);
    glColor3ub(255,255,179);



   glVertex2f(95,324);
   glVertex2f(95,294);



   glVertex2f(111,294);  ///   85+18    275+ 30
   glVertex2f(111,324);



    glEnd();






    glLineWidth(2);
    glBegin(GL_LINES);
    glColor3f(0.114f, 0.106f, 0.125f);


    glVertex2f(121, 335);
    glVertex2f(121, 275);

    glEnd();





}










void house()
{




    /// house     ///






/// sheed ///

    glBegin(GL_POLYGON);
    glColor3ub(46, 139, 87);



   glVertex2f(188,335);
   glVertex2f(171,390);
   glVertex2f(104,390);
   glVertex2f(121,335);


    glEnd();




/// side sheed ///


    glBegin(GL_POLYGON);
    glColor3ub(255,255,255);



   glVertex2f(104,393);
   glVertex2f(80,335);
   glVertex2f(85,335);
   glVertex2f(104,393);


    glEnd();












/// left side wall ///


    glBegin(GL_POLYGON);
    glColor3ub(96,70,15);



   glVertex2f(104,390);
   glVertex2f(85,335);



   glVertex2f(85,275);
   glVertex2f(121,275);



   glVertex2f(121,335);


    glEnd();










/// right side wall ///

    glBegin(GL_POLYGON);
    glColor3ub(96,70,15);



   glVertex2f(121,335);
   glVertex2f(121,275);

   glVertex2f(183,275);
   glVertex2f(183,335);


    glEnd();






    glBegin(GL_POLYGON);
    glColor3ub(0, 0, 0);   /// 255,255,179



   glVertex2f(146,285);
   glVertex2f(162,285);
   glVertex2f(162,325);
   glVertex2f(146,325);


    glEnd();





    glBegin(GL_POLYGON);
    glColor3ub(255,255,179);



   glVertex2f(146,285);
   glVertex2f(153,285);
   glVertex2f(153,315);
   glVertex2f(146,325);


    glEnd();



    glBegin(GL_POLYGON);
    glColor3ub(255,255,179);



   glVertex2f(162,285);
   glVertex2f(155,285);
   glVertex2f(155,315);
   glVertex2f(162,325);


    glEnd();






    ///  down design of house ///

    glBegin(GL_POLYGON);
    glColor3ub(255,255,0);

    glVertex2f(82,270);
    glVertex2f(85,275);

    glVertex2f(121,275);
    glVertex2f(121,270);


    glEnd();







    glBegin(GL_POLYGON);
    glColor3ub(255,255,0);



   glVertex2f(121,275);
   glVertex2f(121,270);

   glVertex2f(186,270);
   glVertex2f(183,275);


    glEnd();







/// left side wall window  ///


    glBegin(GL_POLYGON);
    glColor3ub(255,255,179);



   glVertex2f(95,324);
   glVertex2f(95,294);



   glVertex2f(111,294);  ///   85+18    275+ 30
   glVertex2f(111,324);



    glEnd();






    glLineWidth(2);
    glBegin(GL_LINES);
    glColor3f(0.114f, 0.106f, 0.125f);


    glVertex2f(121, 335);
    glVertex2f(121, 275);

    glEnd();





}








void nightRiver()
{


///river /////////




    glBegin(GL_QUADS);
    glColor3ub(29,162,216);


    glVertex2f(0,540);
    glColor3ub(255, 87, 51);


    glVertex2f(800,540);
    glColor3ub(255, 87, 51);


    glVertex2f(800, 0);
    glColor3ub(29,162,216);


    glVertex2f(0,0);
    glColor3ub(29,162,216);
    glEnd();












    /// river right side border///

    glBegin(GL_POLYGON);
    glColor3ub(96,70,15);


    glVertex2f(0,540);
    glVertex2f(800,540);

        glVertex2f(800,518);



   glVertex2f(645,398);

 //  glVertex2f(670,370);   ////////////

   glVertex2f(670,360);




    glVertex2f(670,345);
   // glVertex2f(670,320);





    glVertex2f(605,297);





    glVertex2f(635,255);
     glVertex2f(635,240);


    glVertex2f(600,230);
   // glVertex2f(600,220);


    glVertex2f(0,230);




    glEnd();





///39, 69, 19

/// river side right ///


    glBegin(GL_POLYGON);
    glColor3ub(39, 69, 19);


    glVertex2f(0,540);
    glVertex2f(800,540);



   glVertex2f(645,410);




    glVertex2f(670,360);


    glVertex2f(605,310);





    glVertex2f(635,255);



    glVertex2f(600,240);
    glVertex2f(0,240);


    glEnd();







}





void river()
{


///river /////////




    glBegin(GL_QUADS);
    glColor3ub(29,162,216);


    glVertex2f(0,540);
    glColor3ub(255, 87, 51);


    glVertex2f(800,540);
    glColor3ub(255, 87, 51);


    glVertex2f(800, 0);
    glColor3ub(29,162,216);


    glVertex2f(0,0);
    glColor3ub(29,162,216);
    glEnd();












    /// river right side border///

    glBegin(GL_POLYGON);
    glColor3ub(96,70,15);


    glVertex2f(0,540);
    glVertex2f(800,540);

        glVertex2f(800,518);



   glVertex2f(645,398);

 //  glVertex2f(670,370);   ////////////

   glVertex2f(670,360);




    glVertex2f(670,345);
   // glVertex2f(670,320);





    glVertex2f(605,297);





    glVertex2f(635,255);
     glVertex2f(635,240);


    glVertex2f(600,230);
   // glVertex2f(600,220);


    glVertex2f(0,230);




    glEnd();





///39, 69, 19

/// river side right ///


    glBegin(GL_POLYGON);
    glColor3ub(34, 139, 34);


    glVertex2f(0,540);
    glVertex2f(800,540);



   glVertex2f(645,410);




    glVertex2f(670,360);


    glVertex2f(605,310);





    glVertex2f(635,255);



    glVertex2f(600,240);
    glVertex2f(0,240);


    glEnd();







}















void nightSequenceOfTree ()
{



///92, 64, 51

  ///     tree      ///

    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(690,540);
    glVertex2f(695,540);        ///x - 5
    glVertex2f(695,550);
    glVertex2f(690,550);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(685,550);
    glVertex2f(700,550);          /// x - 15
    glVertex2f(692.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(685,560);
    glVertex2f(700,560);           ///  x - 15
    glVertex2f(692.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(686,570);
    glVertex2f(699,570);           ///  x - 13
    glVertex2f(692.5,600);
    glEnd();







  ///     tree  1    ///



    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(675,540);
    glVertex2f(680,540);        ///x - 5
    glVertex2f(680,550);
    glVertex2f(675,550);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(670,550);
    glVertex2f(685,550);          /// x - 15
    glVertex2f(677.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(670,560);
    glVertex2f(685,560);           ///  x - 15
    glVertex2f(677.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(671,570);
    glVertex2f(684,570);           ///  x - 13
    glVertex2f(677.5,600);
    glEnd();








  ///     tree  2    ///



    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(660,540);
    glVertex2f(665,540);        ///x - 5
    glVertex2f(665,550);
    glVertex2f(660,550);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(655,550);
    glVertex2f(670,550);          /// x - 15
    glVertex2f(662.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(655,560);
    glVertex2f(670,560);           ///  x - 15
    glVertex2f(662.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(656,570);
    glVertex2f(669,570);           ///  x - 13
    glVertex2f(662.5,600);
    glEnd();








  ///     tree  3    ///



    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(645,540);
    glVertex2f(650,540);        ///x - 5
    glVertex2f(650,550);
    glVertex2f(645,550);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(640,550);
    glVertex2f(655,550);          /// x - 15
    glVertex2f(647.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(640,560);
    glVertex2f(655,560);           ///  x - 15
    glVertex2f(647.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(641,570);
    glVertex2f(654,570);           ///  x - 13
    glVertex2f(647.5,600);
    glEnd();









  ///     tree  4    ///



    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(630,540);
    glVertex2f(635,540);        ///x - 5
    glVertex2f(635,550);
    glVertex2f(630,550);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(625,550);
    glVertex2f(640,550);          /// x - 15
    glVertex2f(632.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(625,560);
    glVertex2f(640,560);           ///  x - 15
    glVertex2f(632.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(626,570);
    glVertex2f(639,570);           ///  x - 13
    glVertex2f(632.5,600);
    glEnd();













  ///     tree  4    ///



    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(615,540);
    glVertex2f(620,540);        ///x - 5
    glVertex2f(620,550);
    glVertex2f(615,550);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(610,550);
    glVertex2f(625,550);          /// x - 15
    glVertex2f(617.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(610,560);
    glVertex2f(625,560);           ///  x - 15
    glVertex2f(617.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(611,570);
    glVertex2f(624,570);           ///  x - 13
    glVertex2f(617.5,600);
    glEnd();









  ///     tree  5    ///



    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(600,540);
    glVertex2f(605,540);        ///x - 5
    glVertex2f(605,550);
    glVertex2f(600,550);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(595,550);
    glVertex2f(610,550);          /// x - 15
    glVertex2f(602.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(595,560);
    glVertex2f(610,560);           ///  x - 15
    glVertex2f(602.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(596,570);
    glVertex2f(609,570);           ///  x - 13
    glVertex2f(602.5,600);
    glEnd();





  ///     tree  6    ///



    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(585,540);
    glVertex2f(590,540);        ///x - 5
    glVertex2f(590,550);
    glVertex2f(585,550);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(580,550);
    glVertex2f(595,550);          /// x - 15
    glVertex2f(587.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(580,560);
    glVertex2f(595,560);           ///  x - 15
    glVertex2f(587.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(581,570);
    glVertex2f(594,570);           ///  x - 13
    glVertex2f(587.5,600);
    glEnd();







  ///     tree  7    ///



    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(570,540);
    glVertex2f(575,540);        ///x - 5
    glVertex2f(575,550);
    glVertex2f(570,550);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(565,550);
    glVertex2f(580,550);          /// x - 15
    glVertex2f(572.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(565,560);
    glVertex2f(580,560);           ///  x - 15
    glVertex2f(572.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(566,570);
    glVertex2f(579,570);           ///  x - 13
    glVertex2f(572.5,600);
    glEnd();




  ///     tree  8    ///



    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(555,540);
    glVertex2f(560,540);        ///x - 5
    glVertex2f(560,550);
    glVertex2f(555,550);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(550,550);
    glVertex2f(565,550);          /// x - 15
    glVertex2f(557.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(550,560);
    glVertex2f(565,560);           ///  x - 15
    glVertex2f(557.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(551,570);
    glVertex2f(564,570);           ///  x - 13
    glVertex2f(557.5,600);
    glEnd();









  ///     tree  9    ///



    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(540,540);
    glVertex2f(545,540);        ///x - 5
    glVertex2f(545,550);
    glVertex2f(540,550);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(535,550);
    glVertex2f(550,550);          /// x - 15
    glVertex2f(542.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(535,560);
    glVertex2f(550,560);           ///  x - 15
    glVertex2f(542.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(536,570);
    glVertex2f(549,570);           ///  x - 13
    glVertex2f(542.5,600);
    glEnd();













  ///     tree  10    ///



    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(525,540);
    glVertex2f(530,540);        ///x - 5
    glVertex2f(530,550);
    glVertex2f(525,550);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(520,550);
    glVertex2f(535,550);          /// x - 15
    glVertex2f(527.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(520,560);
    glVertex2f(535,560);           ///  x - 15
    glVertex2f(527.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(521,570);
    glVertex2f(534,570);           ///  x - 13
    glVertex2f(527.5,600);
    glEnd();








  ///     tree  11    ///



    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(510,540);
    glVertex2f(515,540);        ///x - 15
    glVertex2f(515,550);
    glVertex2f(510,550);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(505,550);
    glVertex2f(520,550);          /// x - 15
    glVertex2f(512.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(505,560);
    glVertex2f(520,560);           ///  x - 15
    glVertex2f(512.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(506,570);
    glVertex2f(519,570);           ///  x - 13
    glVertex2f(512.5,600);
    glEnd();






  ///     tree      ///



    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(495,540);
    glVertex2f(500,540);        ///x - 15
    glVertex2f(500,550);
    glVertex2f(495,550);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(490,550);
    glVertex2f(505,550);          /// x - 15
    glVertex2f(497.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(490,560);
    glVertex2f(505,560);           ///  x - 15
    glVertex2f(497.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(491,570);
    glVertex2f(504,570);           ///  x - 13
    glVertex2f(497.5,600);
    glEnd();










  ///    tree     ///



    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(305,540);
    glVertex2f(310,540);        ///x - 5
    glVertex2f(310,550);
    glVertex2f(305,550);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(300,550);
    glVertex2f(315,550);          /// x - 15
    glVertex2f(307.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(300,560);
    glVertex2f(315,560);           ///  x - 15
    glVertex2f(307.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(301,570);
    glVertex2f(314,570);           ///  x - 13
    glVertex2f(307.5,600);
    glEnd();







  ///    tree     ///



    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(320,540);
    glVertex2f(325,540);        ///x - 5
    glVertex2f(325,550);
    glVertex2f(320,550);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(315,550);
    glVertex2f(330,550);          /// x - 15
    glVertex2f(322.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(315,560);
    glVertex2f(330,560);           ///  x - 15
    glVertex2f(322.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(316,570);
    glVertex2f(329,570);           ///  x - 13
    glVertex2f(322.5,600);
    glEnd();





  ///    tree     ///



    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(335,540);
    glVertex2f(340,540);        ///x - 5
    glVertex2f(340,550);
    glVertex2f(335,550);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(330,550);
    glVertex2f(345,550);          /// x - 15
    glVertex2f(337.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(330,560);
    glVertex2f(345,560);           ///  x - 15
    glVertex2f(337.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(331,570);
    glVertex2f(344,570);           ///  x - 13
    glVertex2f(337.5,600);
    glEnd();



  ///    tree     ///



    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(350,540);
    glVertex2f(355,540);        ///x - 5
    glVertex2f(355,550);
    glVertex2f(350,550);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(345,550);
    glVertex2f(360,550);          /// x - 15
    glVertex2f(352.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(345,560);
    glVertex2f(360,560);           ///  x - 15
    glVertex2f(352.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(346,570);
    glVertex2f(359,570);           ///  x - 13
    glVertex2f(352.5,600);
    glEnd();





  ///    tree     ///



    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(365,540);
    glVertex2f(370,540);        ///x - 5
    glVertex2f(370,550);
    glVertex2f(365,550);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(360,550);
    glVertex2f(375,550);          /// x - 15
    glVertex2f(367.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(360,560);
    glVertex2f(375,560);           ///  x - 15
    glVertex2f(367.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(361,570);
    glVertex2f(374,570);           ///  x - 13
    glVertex2f(367.5,600);
    glEnd();







      ///    tree     ///



    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(380,540);
    glVertex2f(385,540);        ///x - 5
    glVertex2f(385,550);
    glVertex2f(380,550);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(375,550);
    glVertex2f(390,550);          /// x - 15
    glVertex2f(382.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(375,560);
    glVertex2f(390,560);           ///  x - 15
    glVertex2f(382.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(376,570);
    glVertex2f(389,570);           ///  x - 13
    glVertex2f(382.5,600);
    glEnd();







      ///    tree     ///

    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(395,540);
    glVertex2f(400,540);        ///x - 5
    glVertex2f(400,550);
    glVertex2f(395,550);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(390,550);
    glVertex2f(405,550);          /// x - 15
    glVertex2f(397.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(390,560);
    glVertex2f(405,560);           ///  x - 15
    glVertex2f(397.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(391,570);
    glVertex2f(404,570);           ///  x - 13
    glVertex2f(397.5,600);
    glEnd();







      ///    tree     ///



    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(410,540);
    glVertex2f(415,540);        ///x - 5
    glVertex2f(415,550);
    glVertex2f(410,550);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(405,550);
    glVertex2f(420,550);          /// x - 15
    glVertex2f(412.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(405,560);
    glVertex2f(420,560);           ///  x - 15
    glVertex2f(412.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(406,570);
    glVertex2f(419,570);           ///  x - 13
    glVertex2f(412.5,600);
    glEnd();




      ///    tree     ///



    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(425,540);
    glVertex2f(430,540);        ///x - 5
    glVertex2f(430,550);
    glVertex2f(425,550);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(420,550);
    glVertex2f(435,550);          /// x - 15
    glVertex2f(427.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(420,560);
    glVertex2f(435,560);           ///  x - 15
    glVertex2f(427.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(421,570);
    glVertex2f(434,570);           ///  x - 13
    glVertex2f(427.5,600);
    glEnd();








      ///    tree     ///


    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(440,540);
    glVertex2f(445,540);        ///x - 5
    glVertex2f(445,550);
    glVertex2f(440,550);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(435,550);
    glVertex2f(450,550);          /// x - 15
    glVertex2f(442.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(435,560);
    glVertex2f(450,560);           ///  x - 15
    glVertex2f(442.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(436,570);
    glVertex2f(449,570);           ///  x - 13
    glVertex2f(442.5,600);
    glEnd();




      ///    tree     ///


    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(470,540);
    glVertex2f(475,540);        ///x - 5
    glVertex2f(475,550);
    glVertex2f(470,550);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(465,550);
    glVertex2f(480,550);          /// x - 15
    glVertex2f(472.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(465,560);
    glVertex2f(480,560);           ///  x - 15
    glVertex2f(472.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(466,570);
    glVertex2f(479,570);           ///  x - 13
    glVertex2f(472.5,600);
    glEnd();




      ///    tree     ///


    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(455,540);
    glVertex2f(460,540);        ///x - 5
    glVertex2f(460,550);
    glVertex2f(455,550);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(450,550);
    glVertex2f(465,550);          /// x - 15
    glVertex2f(457.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(450,560);
    glVertex2f(465,560);           ///  x - 15
    glVertex2f(457.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(451,570);
    glVertex2f(464,570);           ///  x - 13
    glVertex2f(457.5,600);
    glEnd();








      ///    tree     ///



    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(485,540);
    glVertex2f(490,540);        ///x - 5
    glVertex2f(490,550);
    glVertex2f(485,550);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(480,550);
    glVertex2f(495,550);          /// x - 15
    glVertex2f(487.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(480,560);
    glVertex2f(495,560);           ///  x - 15
    glVertex2f(487.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(481,570);
    glVertex2f(494,570);           ///  x - 13
    glVertex2f(487.5,600);
    glEnd();








  ///  left side  tree  12    ///



    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(290,540);
    glVertex2f(295,540);        ///x - 5
    glVertex2f(295,550);
    glVertex2f(290,550);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(285,550);
    glVertex2f(300,550);          /// x - 15
    glVertex2f(292.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(285,560);
    glVertex2f(300,560);           ///  x - 15
    glVertex2f(292.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(286,570);
    glVertex2f(299,570);           ///  x - 13
    glVertex2f(292.5,600);
    glEnd();

















  ///  left side  tree  13    ///



    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(275,540);
    glVertex2f(280,540);        ///x - 5
    glVertex2f(280,550);
    glVertex2f(275,550);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(270,550);
    glVertex2f(285,550);          /// x - 15
    glVertex2f(277.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(270,560);
    glVertex2f(285,560);           ///  x - 15
    glVertex2f(277.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
     glColor3ub(92, 64, 51);
    glVertex2f(271,570);
    glVertex2f(284,570);           ///  x - 13
    glVertex2f(277.5,600);
    glEnd();













  ///  left side  tree  14     ///



    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(260,540);
    glVertex2f(265,540);        ///x - 5
    glVertex2f(265,550);
    glVertex2f(260,550);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(255,550);
    glVertex2f(270,550);          /// x - 15
    glVertex2f(262.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(255,560);
    glVertex2f(270,560);           ///  x - 15
    glVertex2f(262.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(256,570);
    glVertex2f(269,570);           ///  x - 13
    glVertex2f(262.5,600);
    glEnd();








  ///  left side  tree  15     ///



    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(245,540);
    glVertex2f(250,540);        ///x - 5
    glVertex2f(250,550);
    glVertex2f(245,550);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(240,550);
    glVertex2f(255,550);          /// x - 15
    glVertex2f(247.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(240,560);
    glVertex2f(255,560);           ///  x - 15
    glVertex2f(247.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(241,570);
    glVertex2f(254,570);           ///  x - 13
    glVertex2f(247.5,600);
    glEnd();









  ///  left side  tree  16      ///



    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(230,540);
    glVertex2f(235,540);        ///x - 5
    glVertex2f(235,550);
    glVertex2f(230,550);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(225,550);
    glVertex2f(240,550);          /// x - 15
    glVertex2f(232.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(225,560);
    glVertex2f(240,560);           ///  x - 15
    glVertex2f(232.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(226,570);
    glVertex2f(239,570);           ///  x - 13
    glVertex2f(232.5,600);
    glEnd();










  ///  left side  tree  17      ///



    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(215,540);
    glVertex2f(220,540);        ///x - 5
    glVertex2f(220,550);
    glVertex2f(215,550);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(210,550);
    glVertex2f(225,550);          /// x - 15
    glVertex2f(217.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(210,560);
    glVertex2f(225,560);           ///  x - 15
    glVertex2f(217.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(211,570);
    glVertex2f(224,570);           ///  x - 13
    glVertex2f(217.5,600);
    glEnd();











  ///  left side  tree  18      ///



    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(200,540);
    glVertex2f(205,540);        ///x - 5
    glVertex2f(205,550);
    glVertex2f(200,550);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);
    glVertex2f(195,550);
    glVertex2f(210,550);          /// x - 15
    glVertex2f(202.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(195,560);
    glVertex2f(210,560);           ///  x - 15
    glVertex2f(202.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(196,570);
    glVertex2f(209,570);           ///  x - 13
    glVertex2f(202.5,600);
    glEnd();









  ///  left side  tree  19      ///



    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(185,540);
    glVertex2f(190,540);        ///x - 5
    glVertex2f(190,550);
    glVertex2f(185,550);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(180,550);
    glVertex2f(195,550);          /// x - 15
    glVertex2f(187.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(180,560);
    glVertex2f(195,560);           ///  x - 15
    glVertex2f(187.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(181,570);
    glVertex2f(194,570);           ///  x - 13
    glVertex2f(187.5,600);
    glEnd();







  ///  left side  tree  20        ///



    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(170,540);
    glVertex2f(175,540);        ///x - 5
    glVertex2f(175,550);
    glVertex2f(170,550);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(165,550);
    glVertex2f(180,550);          /// x - 15
    glVertex2f(172.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(165,560);
    glVertex2f(180,560);           ///  x - 15
    glVertex2f(172.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(166,570);
    glVertex2f(179,570);           ///  x - 13
    glVertex2f(172.5,600);
    glEnd();












  ///  left side  tree  21        ///



    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(155,540);
    glVertex2f(160,540);        ///x - 5
    glVertex2f(160,550);
    glVertex2f(155,550);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(150,550);
    glVertex2f(165,550);          /// x - 15
    glVertex2f(157.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(150,560);
    glVertex2f(165,560);           ///  x - 15
    glVertex2f(157.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(151,570);
    glVertex2f(164,570);           ///  x - 13
    glVertex2f(157.5,600);
    glEnd();











  ///  left side  tree  22        ///



    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(140,540);
    glVertex2f(145,540);        ///x - 5
    glVertex2f(145,550);
    glVertex2f(140,550);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(135,550);
    glVertex2f(150,550);          /// x - 15
    glVertex2f(142.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(135,560);
    glVertex2f(150,560);           ///  x - 15
    glVertex2f(142.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(136,570);
    glVertex2f(149,570);           ///  x - 13
    glVertex2f(142.5,600);
    glEnd();













  ///  left side  tree  23        ///



    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(125,540);
    glVertex2f(130,540);        ///x - 5
    glVertex2f(130,550);
    glVertex2f(125,550);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(120,550);
    glVertex2f(135,550);          /// x - 15
    glVertex2f(127.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(120,560);
    glVertex2f(135,560);           ///  x - 15
    glVertex2f(127.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(121,570);
    glVertex2f(134,570);           ///  x - 13
    glVertex2f(127.5,600);
    glEnd();












  ///  left side  tree  24       ///



    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(110,540);
    glVertex2f(115,540);        ///x - 5
    glVertex2f(115,550);
    glVertex2f(110,550);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(105,550);
    glVertex2f(120,550);          /// x - 15
    glVertex2f(112.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(105,560);
    glVertex2f(120,560);           ///  x - 15
    glVertex2f(112.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(106,570);
    glVertex2f(119,570);           ///  x - 13
    glVertex2f(112.5,600);
    glEnd();











  ///  left side  tree  25       ///



    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(95,540);
    glVertex2f(100,540);        ///x - 5
    glVertex2f(100,550);
    glVertex2f(95,550);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(90,550);
    glVertex2f(105,550);          /// x - 15
    glVertex2f(97.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);
    glVertex2f(90,560);
    glVertex2f(105,560);           ///  x - 15
    glVertex2f(97.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(91,570);
    glVertex2f(104,570);           ///  x - 13
    glVertex2f(97.5,600);
    glEnd();










  ///  left side  tree  26       ///



    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(80,540);
    glVertex2f(85,540);        ///x - 5
    glVertex2f(85,550);
    glVertex2f(80,550);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(75,550);
    glVertex2f(90,550);          /// x - 15
    glVertex2f(82.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(75,560);
    glVertex2f(90,560);           ///  x - 15
    glVertex2f(82.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(76,570);
    glVertex2f(89,570);           ///  x - 13
    glVertex2f(82.5,600);
    glEnd();










  ///  left side  tree  27       ///



    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(65,540);
    glVertex2f(70,540);        ///x - 5
    glVertex2f(70,550);
    glVertex2f(65,550);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(60,550);
    glVertex2f(75,550);          /// x - 15
    glVertex2f(67.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(60,560);
    glVertex2f(75,560);           ///  x - 15
    glVertex2f(67.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(61,570);
    glVertex2f(74,570);           ///  x - 13
    glVertex2f(67.5,600);
    glEnd();










  ///  left side  tree  28       ///



    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(50,540);
    glVertex2f(55,540);        ///x - 5
    glVertex2f(55,550);
    glVertex2f(50,550);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(45,550);
    glVertex2f(60,550);          /// x - 15
    glVertex2f(52.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(45,560);
    glVertex2f(60,560);           ///  x - 15
    glVertex2f(52.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(46,570);
    glVertex2f(59,570);           ///  x - 13
    glVertex2f(52.5,600);
    glEnd();










  ///  left side  tree  29       ///



    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(35,540);
    glVertex2f(40,540);        ///x - 5
    glVertex2f(40,550);
    glVertex2f(35,550);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(30,550);
    glVertex2f(45,550);          /// x - 15
    glVertex2f(37.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(30,560);
    glVertex2f(45,560);           ///  x - 15
    glVertex2f(37.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(31,570);
    glVertex2f(44,570);           ///  x - 13
    glVertex2f(37.5,600);
    glEnd();











  ///  left side  tree  30       ///



    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(20,540);
    glVertex2f(25,540);        ///x - 5
    glVertex2f(25,550);
    glVertex2f(20,550);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(15,550);
    glVertex2f(30,550);          /// x - 15
    glVertex2f(22.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(15,560);
    glVertex2f(30,560);           ///  x - 15
    glVertex2f(22.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(16,570);
    glVertex2f(29,570);           ///  x - 13
    glVertex2f(22.5,600);
    glEnd();








  ///  left side  tree  31       ///



    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(5,540);
    glVertex2f(10,540);        ///x - 5
    glVertex2f(10,550);
    glVertex2f(5,550);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(0,550);
    glVertex2f(15,550);          /// x - 15
    glVertex2f(7.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(0,560);
    glVertex2f(15,560);           ///  x - 15
    glVertex2f(7.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(92, 64, 51);

    glVertex2f(1,570);
    glVertex2f(14,570);           ///  x - 13
    glVertex2f(7.5,600);
    glEnd();








}










void sequenceOfTree ()
{




///92, 64, 51

  ///     tree      ///

    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(690,540);
    glVertex2f(695,540);        ///x - 5
    glVertex2f(695,550);
    glVertex2f(690,550);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(685,550);
    glVertex2f(700,550);          /// x - 15
    glVertex2f(692.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(685,560);
    glVertex2f(700,560);           ///  x - 15
    glVertex2f(692.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(686,570);
    glVertex2f(699,570);           ///  x - 13
    glVertex2f(692.5,600);
    glEnd();







  ///     tree  1    ///



    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(675,540);
    glVertex2f(680,540);        ///x - 5
    glVertex2f(680,550);
    glVertex2f(675,550);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(670,550);
    glVertex2f(685,550);          /// x - 15
    glVertex2f(677.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(670,560);
    glVertex2f(685,560);           ///  x - 15
    glVertex2f(677.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(671,570);
    glVertex2f(684,570);           ///  x - 13
    glVertex2f(677.5,600);
    glEnd();








  ///     tree  2    ///



    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(660,540);
    glVertex2f(665,540);        ///x - 5
    glVertex2f(665,550);
    glVertex2f(660,550);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(655,550);
    glVertex2f(670,550);          /// x - 15
    glVertex2f(662.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(655,560);
    glVertex2f(670,560);           ///  x - 15
    glVertex2f(662.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(656,570);
    glVertex2f(669,570);           ///  x - 13
    glVertex2f(662.5,600);
    glEnd();








  ///     tree  3    ///



    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(645,540);
    glVertex2f(650,540);        ///x - 5
    glVertex2f(650,550);
    glVertex2f(645,550);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(640,550);
    glVertex2f(655,550);          /// x - 15
    glVertex2f(647.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(640,560);
    glVertex2f(655,560);           ///  x - 15
    glVertex2f(647.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(641,570);
    glVertex2f(654,570);           ///  x - 13
    glVertex2f(647.5,600);
    glEnd();









  ///     tree  4    ///



    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(630,540);
    glVertex2f(635,540);        ///x - 5
    glVertex2f(635,550);
    glVertex2f(630,550);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(625,550);
    glVertex2f(640,550);          /// x - 15
    glVertex2f(632.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(625,560);
    glVertex2f(640,560);           ///  x - 15
    glVertex2f(632.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(626,570);
    glVertex2f(639,570);           ///  x - 13
    glVertex2f(632.5,600);
    glEnd();













  ///     tree  4    ///



    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(615,540);
    glVertex2f(620,540);        ///x - 5
    glVertex2f(620,550);
    glVertex2f(615,550);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(610,550);
    glVertex2f(625,550);          /// x - 15
    glVertex2f(617.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(610,560);
    glVertex2f(625,560);           ///  x - 15
    glVertex2f(617.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(611,570);
    glVertex2f(624,570);           ///  x - 13
    glVertex2f(617.5,600);
    glEnd();









  ///     tree  5    ///



    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(600,540);
    glVertex2f(605,540);        ///x - 5
    glVertex2f(605,550);
    glVertex2f(600,550);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(595,550);
    glVertex2f(610,550);          /// x - 15
    glVertex2f(602.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(595,560);
    glVertex2f(610,560);           ///  x - 15
    glVertex2f(602.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(596,570);
    glVertex2f(609,570);           ///  x - 13
    glVertex2f(602.5,600);
    glEnd();





  ///     tree  6    ///



    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(585,540);
    glVertex2f(590,540);        ///x - 5
    glVertex2f(590,550);
    glVertex2f(585,550);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(580,550);
    glVertex2f(595,550);          /// x - 15
    glVertex2f(587.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(580,560);
    glVertex2f(595,560);           ///  x - 15
    glVertex2f(587.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(581,570);
    glVertex2f(594,570);           ///  x - 13
    glVertex2f(587.5,600);
    glEnd();







  ///     tree  7    ///



    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(570,540);
    glVertex2f(575,540);        ///x - 5
    glVertex2f(575,550);
    glVertex2f(570,550);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(565,550);
    glVertex2f(580,550);          /// x - 15
    glVertex2f(572.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(565,560);
    glVertex2f(580,560);           ///  x - 15
    glVertex2f(572.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(566,570);
    glVertex2f(579,570);           ///  x - 13
    glVertex2f(572.5,600);
    glEnd();




  ///     tree  8    ///



    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(555,540);
    glVertex2f(560,540);        ///x - 5
    glVertex2f(560,550);
    glVertex2f(555,550);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(550,550);
    glVertex2f(565,550);          /// x - 15
    glVertex2f(557.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(550,560);
    glVertex2f(565,560);           ///  x - 15
    glVertex2f(557.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(551,570);
    glVertex2f(564,570);           ///  x - 13
    glVertex2f(557.5,600);
    glEnd();









  ///     tree  9    ///



    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(540,540);
    glVertex2f(545,540);        ///x - 5
    glVertex2f(545,550);
    glVertex2f(540,550);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(535,550);
    glVertex2f(550,550);          /// x - 15
    glVertex2f(542.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(535,560);
    glVertex2f(550,560);           ///  x - 15
    glVertex2f(542.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(536,570);
    glVertex2f(549,570);           ///  x - 13
    glVertex2f(542.5,600);
    glEnd();













  ///     tree  10    ///



    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(525,540);
    glVertex2f(530,540);        ///x - 5
    glVertex2f(530,550);
    glVertex2f(525,550);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(520,550);
    glVertex2f(535,550);          /// x - 15
    glVertex2f(527.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(520,560);
    glVertex2f(535,560);           ///  x - 15
    glVertex2f(527.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(521,570);
    glVertex2f(534,570);           ///  x - 13
    glVertex2f(527.5,600);
    glEnd();








  ///     tree  11    ///



    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(510,540);
    glVertex2f(515,540);        ///x - 15
    glVertex2f(515,550);
    glVertex2f(510,550);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(505,550);
    glVertex2f(520,550);          /// x - 15
    glVertex2f(512.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(505,560);
    glVertex2f(520,560);           ///  x - 15
    glVertex2f(512.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(506,570);
    glVertex2f(519,570);           ///  x - 13
    glVertex2f(512.5,600);
    glEnd();






  ///     tree      ///



    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(495,540);
    glVertex2f(500,540);        ///x - 15
    glVertex2f(500,550);
    glVertex2f(495,550);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(490,550);
    glVertex2f(505,550);          /// x - 15
    glVertex2f(497.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(490,560);
    glVertex2f(505,560);           ///  x - 15
    glVertex2f(497.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(491,570);
    glVertex2f(504,570);           ///  x - 13
    glVertex2f(497.5,600);
    glEnd();










  ///    tree     ///



    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(305,540);
    glVertex2f(310,540);        ///x - 5
    glVertex2f(310,550);
    glVertex2f(305,550);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(300,550);
    glVertex2f(315,550);          /// x - 15
    glVertex2f(307.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(300,560);
    glVertex2f(315,560);           ///  x - 15
    glVertex2f(307.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(301,570);
    glVertex2f(314,570);           ///  x - 13
    glVertex2f(307.5,600);
    glEnd();







  ///    tree     ///



    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(320,540);
    glVertex2f(325,540);        ///x - 5
    glVertex2f(325,550);
    glVertex2f(320,550);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(315,550);
    glVertex2f(330,550);          /// x - 15
    glVertex2f(322.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(315,560);
    glVertex2f(330,560);           ///  x - 15
    glVertex2f(322.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(316,570);
    glVertex2f(329,570);           ///  x - 13
    glVertex2f(322.5,600);
    glEnd();





  ///    tree     ///



    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(335,540);
    glVertex2f(340,540);        ///x - 5
    glVertex2f(340,550);
    glVertex2f(335,550);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(330,550);
    glVertex2f(345,550);          /// x - 15
    glVertex2f(337.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(330,560);
    glVertex2f(345,560);           ///  x - 15
    glVertex2f(337.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(331,570);
    glVertex2f(344,570);           ///  x - 13
    glVertex2f(337.5,600);
    glEnd();



  ///    tree     ///



    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(350,540);
    glVertex2f(355,540);        ///x - 5
    glVertex2f(355,550);
    glVertex2f(350,550);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(345,550);
    glVertex2f(360,550);          /// x - 15
    glVertex2f(352.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(345,560);
    glVertex2f(360,560);           ///  x - 15
    glVertex2f(352.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(346,570);
    glVertex2f(359,570);           ///  x - 13
    glVertex2f(352.5,600);
    glEnd();





  ///    tree     ///



    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(365,540);
    glVertex2f(370,540);        ///x - 5
    glVertex2f(370,550);
    glVertex2f(365,550);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(360,550);
    glVertex2f(375,550);          /// x - 15
    glVertex2f(367.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(360,560);
    glVertex2f(375,560);           ///  x - 15
    glVertex2f(367.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(361,570);
    glVertex2f(374,570);           ///  x - 13
    glVertex2f(367.5,600);
    glEnd();







      ///    tree     ///



    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(380,540);
    glVertex2f(385,540);        ///x - 5
    glVertex2f(385,550);
    glVertex2f(380,550);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(375,550);
    glVertex2f(390,550);          /// x - 15
    glVertex2f(382.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(375,560);
    glVertex2f(390,560);           ///  x - 15
    glVertex2f(382.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(376,570);
    glVertex2f(389,570);           ///  x - 13
    glVertex2f(382.5,600);
    glEnd();







      ///    tree     ///

    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(395,540);
    glVertex2f(400,540);        ///x - 5
    glVertex2f(400,550);
    glVertex2f(395,550);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(390,550);
    glVertex2f(405,550);          /// x - 15
    glVertex2f(397.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(390,560);
    glVertex2f(405,560);           ///  x - 15
    glVertex2f(397.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(391,570);
    glVertex2f(404,570);           ///  x - 13
    glVertex2f(397.5,600);
    glEnd();







      ///    tree     ///



    glBegin(GL_QUADS);
    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(410,540);
    glVertex2f(415,540);        ///x - 5
    glVertex2f(415,550);
    glVertex2f(410,550);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(405,550);
    glVertex2f(420,550);          /// x - 15
    glVertex2f(412.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(405,560);
    glVertex2f(420,560);           ///  x - 15
    glVertex2f(412.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(406,570);
    glVertex2f(419,570);           ///  x - 13
    glVertex2f(412.5,600);
    glEnd();




      ///    tree     ///



    glBegin(GL_QUADS);
    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(425,540);
    glVertex2f(430,540);        ///x - 5
    glVertex2f(430,550);
    glVertex2f(425,550);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(420,550);
    glVertex2f(435,550);          /// x - 15
    glVertex2f(427.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(420,560);
    glVertex2f(435,560);           ///  x - 15
    glVertex2f(427.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(421,570);
    glVertex2f(434,570);           ///  x - 13
    glVertex2f(427.5,600);
    glEnd();








      ///    tree     ///



    glBegin(GL_QUADS);
    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(440,540);
    glVertex2f(445,540);        ///x - 5
    glVertex2f(445,550);
    glVertex2f(440,550);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(435,550);
    glVertex2f(450,550);          /// x - 15
    glVertex2f(442.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(435,560);
    glVertex2f(450,560);           ///  x - 15
    glVertex2f(442.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(436,570);
    glVertex2f(449,570);           ///  x - 13
    glVertex2f(442.5,600);
    glEnd();




      ///    tree     ///



    glBegin(GL_QUADS);
    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(470,540);
    glVertex2f(475,540);        ///x - 5
    glVertex2f(475,550);
    glVertex2f(470,550);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(465,550);
    glVertex2f(480,550);          /// x - 15
    glVertex2f(472.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(465,560);
    glVertex2f(480,560);           ///  x - 15
    glVertex2f(472.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(466,570);
    glVertex2f(479,570);           ///  x - 13
    glVertex2f(472.5,600);
    glEnd();




      ///    tree     ///



    glBegin(GL_QUADS);
    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(455,540);
    glVertex2f(460,540);        ///x - 5
    glVertex2f(460,550);
    glVertex2f(455,550);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(450,550);
    glVertex2f(465,550);          /// x - 15
    glVertex2f(457.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(450,560);
    glVertex2f(465,560);           ///  x - 15
    glVertex2f(457.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(451,570);
    glVertex2f(464,570);           ///  x - 13
    glVertex2f(457.5,600);
    glEnd();








      ///    tree     ///



    glBegin(GL_QUADS);
    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(485,540);
    glVertex2f(490,540);        ///x - 5
    glVertex2f(490,550);
    glVertex2f(485,550);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(480,550);
    glVertex2f(495,550);          /// x - 15
    glVertex2f(487.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(480,560);
    glVertex2f(495,560);           ///  x - 15
    glVertex2f(487.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(481,570);
    glVertex2f(494,570);           ///  x - 13
    glVertex2f(487.5,600);
    glEnd();








  ///  left side  tree  12    ///



    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(290,540);
    glVertex2f(295,540);        ///x - 5
    glVertex2f(295,550);
    glVertex2f(290,550);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(285,550);
    glVertex2f(300,550);          /// x - 15
    glVertex2f(292.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(285,560);
    glVertex2f(300,560);           ///  x - 15
    glVertex2f(292.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(286,570);
    glVertex2f(299,570);           ///  x - 13
    glVertex2f(292.5,600);
    glEnd();

















  ///  left side  tree  13    ///



    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(275,540);
    glVertex2f(280,540);        ///x - 5
    glVertex2f(280,550);
    glVertex2f(275,550);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(270,550);
    glVertex2f(285,550);          /// x - 15
    glVertex2f(277.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(270,560);
    glVertex2f(285,560);           ///  x - 15
    glVertex2f(277.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(271,570);
    glVertex2f(284,570);           ///  x - 13
    glVertex2f(277.5,600);
    glEnd();













  ///  left side  tree  14     ///



    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(260,540);
    glVertex2f(265,540);        ///x - 5
    glVertex2f(265,550);
    glVertex2f(260,550);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(255,550);
    glVertex2f(270,550);          /// x - 15
    glVertex2f(262.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(255,560);
    glVertex2f(270,560);           ///  x - 15
    glVertex2f(262.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(256,570);
    glVertex2f(269,570);           ///  x - 13
    glVertex2f(262.5,600);
    glEnd();








  ///  left side  tree  15     ///



    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(245,540);
    glVertex2f(250,540);        ///x - 5
    glVertex2f(250,550);
    glVertex2f(245,550);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(240,550);
    glVertex2f(255,550);          /// x - 15
    glVertex2f(247.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(240,560);
    glVertex2f(255,560);           ///  x - 15
    glVertex2f(247.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(241,570);
    glVertex2f(254,570);           ///  x - 13
    glVertex2f(247.5,600);
    glEnd();









  ///  left side  tree  16      ///



    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(230,540);
    glVertex2f(235,540);        ///x - 5
    glVertex2f(235,550);
    glVertex2f(230,550);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(225,550);
    glVertex2f(240,550);          /// x - 15
    glVertex2f(232.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(225,560);
    glVertex2f(240,560);           ///  x - 15
    glVertex2f(232.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(226,570);
    glVertex2f(239,570);           ///  x - 13
    glVertex2f(232.5,600);
    glEnd();










  ///  left side  tree  17      ///



    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(215,540);
    glVertex2f(220,540);        ///x - 5
    glVertex2f(220,550);
    glVertex2f(215,550);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(210,550);
    glVertex2f(225,550);          /// x - 15
    glVertex2f(217.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(210,560);
    glVertex2f(225,560);           ///  x - 15
    glVertex2f(217.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(211,570);
    glVertex2f(224,570);           ///  x - 13
    glVertex2f(217.5,600);
    glEnd();











  ///  left side  tree  18      ///



    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(200,540);
    glVertex2f(205,540);        ///x - 5
    glVertex2f(205,550);
    glVertex2f(200,550);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(195,550);
    glVertex2f(210,550);          /// x - 15
    glVertex2f(202.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(195,560);
    glVertex2f(210,560);           ///  x - 15
    glVertex2f(202.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(196,570);
    glVertex2f(209,570);           ///  x - 13
    glVertex2f(202.5,600);
    glEnd();









  ///  left side  tree  19      ///



    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(185,540);
    glVertex2f(190,540);        ///x - 5
    glVertex2f(190,550);
    glVertex2f(185,550);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(180,550);
    glVertex2f(195,550);          /// x - 15
    glVertex2f(187.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(180,560);
    glVertex2f(195,560);           ///  x - 15
    glVertex2f(187.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(181,570);
    glVertex2f(194,570);           ///  x - 13
    glVertex2f(187.5,600);
    glEnd();







  ///  left side  tree  20        ///



    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(170,540);
    glVertex2f(175,540);        ///x - 5
    glVertex2f(175,550);
    glVertex2f(170,550);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(165,550);
    glVertex2f(180,550);          /// x - 15
    glVertex2f(172.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(165,560);
    glVertex2f(180,560);           ///  x - 15
    glVertex2f(172.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(166,570);
    glVertex2f(179,570);           ///  x - 13
    glVertex2f(172.5,600);
    glEnd();












  ///  left side  tree  21        ///



    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(155,540);
    glVertex2f(160,540);        ///x - 5
    glVertex2f(160,550);
    glVertex2f(155,550);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(150,550);
    glVertex2f(165,550);          /// x - 15
    glVertex2f(157.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(150,560);
    glVertex2f(165,560);           ///  x - 15
    glVertex2f(157.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(151,570);
    glVertex2f(164,570);           ///  x - 13
    glVertex2f(157.5,600);
    glEnd();











  ///  left side  tree  22        ///



    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(140,540);
    glVertex2f(145,540);        ///x - 5
    glVertex2f(145,550);
    glVertex2f(140,550);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(135,550);
    glVertex2f(150,550);          /// x - 15
    glVertex2f(142.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(135,560);
    glVertex2f(150,560);           ///  x - 15
    glVertex2f(142.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(136,570);
    glVertex2f(149,570);           ///  x - 13
    glVertex2f(142.5,600);
    glEnd();













  ///  left side  tree  23        ///



    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(125,540);
    glVertex2f(130,540);        ///x - 5
    glVertex2f(130,550);
    glVertex2f(125,550);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(120,550);
    glVertex2f(135,550);          /// x - 15
    glVertex2f(127.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(120,560);
    glVertex2f(135,560);           ///  x - 15
    glVertex2f(127.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(121,570);
    glVertex2f(134,570);           ///  x - 13
    glVertex2f(127.5,600);
    glEnd();












  ///  left side  tree  24       ///



    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(110,540);
    glVertex2f(115,540);        ///x - 5
    glVertex2f(115,550);
    glVertex2f(110,550);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(105,550);
    glVertex2f(120,550);          /// x - 15
    glVertex2f(112.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(105,560);
    glVertex2f(120,560);           ///  x - 15
    glVertex2f(112.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(106,570);
    glVertex2f(119,570);           ///  x - 13
    glVertex2f(112.5,600);
    glEnd();











  ///  left side  tree  25       ///



    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(95,540);
    glVertex2f(100,540);        ///x - 5
    glVertex2f(100,550);
    glVertex2f(95,550);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(90,550);
    glVertex2f(105,550);          /// x - 15
    glVertex2f(97.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(90,560);
    glVertex2f(105,560);           ///  x - 15
    glVertex2f(97.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(91,570);
    glVertex2f(104,570);           ///  x - 13
    glVertex2f(97.5,600);
    glEnd();










  ///  left side  tree  26       ///



    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(80,540);
    glVertex2f(85,540);        ///x - 5
    glVertex2f(85,550);
    glVertex2f(80,550);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(75,550);
    glVertex2f(90,550);          /// x - 15
    glVertex2f(82.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(75,560);
    glVertex2f(90,560);           ///  x - 15
    glVertex2f(82.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(76,570);
    glVertex2f(89,570);           ///  x - 13
    glVertex2f(82.5,600);
    glEnd();










  ///  left side  tree  27       ///



    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(65,540);
    glVertex2f(70,540);        ///x - 5
    glVertex2f(70,550);
    glVertex2f(65,550);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(60,550);
    glVertex2f(75,550);          /// x - 15
    glVertex2f(67.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(60,560);
    glVertex2f(75,560);           ///  x - 15
    glVertex2f(67.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(61,570);
    glVertex2f(74,570);           ///  x - 13
    glVertex2f(67.5,600);
    glEnd();










  ///  left side  tree  28       ///



    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(50,540);
    glVertex2f(55,540);        ///x - 5
    glVertex2f(55,550);
    glVertex2f(50,550);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(45,550);
    glVertex2f(60,550);          /// x - 15
    glVertex2f(52.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(45,560);
    glVertex2f(60,560);           ///  x - 15
    glVertex2f(52.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(46,570);
    glVertex2f(59,570);           ///  x - 13
    glVertex2f(52.5,600);
    glEnd();










  ///  left side  tree  29       ///



    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(35,540);
    glVertex2f(40,540);        ///x - 5
    glVertex2f(40,550);
    glVertex2f(35,550);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(30,550);
    glVertex2f(45,550);          /// x - 15
    glVertex2f(37.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(30,560);
    glVertex2f(45,560);           ///  x - 15
    glVertex2f(37.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(31,570);
    glVertex2f(44,570);           ///  x - 13
    glVertex2f(37.5,600);
    glEnd();











  ///  left side  tree  30       ///



    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(20,540);
    glVertex2f(25,540);        ///x - 5
    glVertex2f(25,550);
    glVertex2f(20,550);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(15,550);
    glVertex2f(30,550);          /// x - 15
    glVertex2f(22.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(15,560);
    glVertex2f(30,560);           ///  x - 15
    glVertex2f(22.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(16,570);
    glVertex2f(29,570);           ///  x - 13
    glVertex2f(22.5,600);
    glEnd();








  ///  left side  tree  31       ///



    glBegin(GL_QUADS);
    glColor3ub(96,70,15);

    glVertex2f(5,540);
    glVertex2f(10,540);        ///x - 5
    glVertex2f(10,550);
    glVertex2f(5,550);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(0,550);
    glVertex2f(15,550);          /// x - 15
    glVertex2f(7.5,580);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(0,560);
    glVertex2f(15,560);           ///  x - 15
    glVertex2f(7.5,590);
    glEnd();



    glBegin(GL_TRIANGLES);
    glColor3ub(0, 102, 0);

    glVertex2f(1,570);
    glVertex2f(14,570);           ///  x - 13
    glVertex2f(7.5,600);
    glEnd();








}



 ///   glColor3ub(46, 139, 87);
//    glColor3ub(96,70,15);
//    glColor3ub(92, 64, 51);


void NightBoats ()
{




    /**** boat ******/






    glBegin(GL_POLYGON);
    glColor3ub(255,0,0);


    glVertex2f(dd+0,200);    ///480      ///y + 110

    glVertex2f(dd+15,185);    ///495
                 glColor3ub(92, 64, 51);
    glVertex2f(dd+70,185);    ///550

    glVertex2f(dd+88,200);    ///568

    glEnd();













    glBegin(GL_TRIANGLES);
    glColor3ub(0,0,0);


    glVertex2f(dd+17,195);    ///497




    glVertex2f(dd+24,220);    ///504

    glVertex2f(dd+31,195);    ///511


    glEnd();









    glBegin(GL_POLYGON);
    glColor3ub(255,255,0);



   glVertex2f(dd+68,195);    ///548
   glVertex2f(dd+61,220);    ///541
            glColor3ub(218,165,32);
   glVertex2f(dd+24,220);    ///504
   glVertex2f(dd+31,195);    ///511


    glEnd();







    /**** boat 2 ******/


    glBegin(GL_POLYGON);
    glColor3ub(255,0,0);


    glVertex2f(m+0,170);    ///480      ///y + 110

    glVertex2f(m+15,155);    ///495
           glColor3ub(92, 64, 51);
    glVertex2f(m+70,155);    ///550

    glVertex2f(m+88,170);    ///568


    glEnd();













    glBegin(GL_TRIANGLES);
    glColor3ub(0,0,0);


    glVertex2f(m+17,165);    ///497




    glVertex2f(m+24,190);    ///504

    glVertex2f(m+31,165);    ///511


    glEnd();









    glBegin(GL_POLYGON);
    glColor3ub(255,255,0);



   glVertex2f(m+68,165);    ///548
   glVertex2f(m+61,190);    ///541
       glColor3ub(218,165,32);
   glVertex2f(m+24,190);    ///504
   glVertex2f(m+31,165);    ///511


    glEnd();





}







void boats ()
{




    /**** boat ******/

/*

    glBegin(GL_POLYGON);
    glColor3ub(255,0,0);


    glVertex2f(400,60);    ///480      ///y -20




    glVertex2f(415,45);    ///495

    glVertex2f(470,45);    ///550

    glVertex2f(488,60);    ///568


    glEnd();




*/





    /**** boat 2 ******/


    glBegin(GL_POLYGON);
    glColor3ub(255,0,0);


    glVertex2f(m+0,185);    ///480      ///y + 110

    glVertex2f(m+15,170);    ///495

    glVertex2f(m+70,170);    ///550

    glVertex2f(m+88,185);    ///568


    glEnd();













    glBegin(GL_TRIANGLES);
    glColor3ub(0,0,0);


    glVertex2f(m+17,180);    ///497




    glVertex2f(m+24,205);    ///504

    glVertex2f(m+31,180);    ///511


    glEnd();









    glBegin(GL_POLYGON);
    glColor3ub(255,255,0);



   glVertex2f(m+68,180);    ///548
   glVertex2f(m+61,205);    ///541
   glVertex2f(m+24,205);    ///504
   glVertex2f(m+31,180);    ///511


    glEnd();





}






void darkClouds ()
{


    glColor3ub(174,176,176);        ///....Megh..........///
    circle(13,20,400,665);
    glColor3ub(174,176,176);
    circle(11,18,400,665);

    glColor3ub(174,176,176);
    circle(10,20,410,675);
    glColor3ub(174,176,176);
    circle(10,20,412,672);

    glColor3ub(174,176,176);
    circle(13,20,410,655);

    glColor3ub(221,229,247);
    circle(9,20,420,680);
    glColor3ub(174,176,176);
    circle(8,18,420,679);

    glColor3ub(174,176,176);
    circle(9,20,420,650);
    glColor3ub(174,176,176);
    circle(8,18,420,652);

    glColor3ub(221,229,247);
    circle(9,20,430,685);
    glColor3ub(174,176,176);
    circle(8,18,430,683);

    glColor3ub(174,176,176);
    circle(9,20,425,655);
    glColor3ub(174,176,176);
    circle(8,18,435,657);

    glColor3ub(174,176,176);
    circle(9,20,440,675);

    glColor3ub(221,229,247);
    circle(8,18,445,665);
    glColor3ub(174,176,176);
    circle(8,18,443,663);
    glColor3ub(174,176,176);
    circle(18,18,420,664);
    glColor3ub(174,176,176);
    circle(18,25,417,665);






    glColor3ub(174,176,176);        ///....Megh.......2.....///      glColor3ub(174,176,176);
    circle(13,20,pp+0,745);
    glColor3ub(174,176,176);
    circle(11,18,pp+0,745);

    glColor3ub(174,176,176);
    circle(10,20,pp+10,755);
    glColor3ub(174,176,176);
    circle(10,20,pp+12,762);

    glColor3ub(174,176,176);
    circle(13,20,pp+10,735);

    glColor3ub(221,229,247);
    circle(9,20,pp+20,750);
    glColor3ub(174,176,176);
    circle(8,18,pp+20,759);

    glColor3ub(174,176,176);
    circle(9,20,pp+20,756);
    glColor3ub(174,176,176);
    circle(8,18,pp+20,752);

    glColor3ub(174,176,176);
    circle(9,20,pp+30,765);
    glColor3ub(174,176,176);
    circle(8,18,pp+30,761);

    glColor3ub(174,176,176);
    circle(9,20,pp+25,745);
    glColor3ub(174,176,176);
    circle(8,18,pp+35,747);

    glColor3ub(174,176,176);
    circle(9,20,pp+40,755);

    glColor3ub(221,229,247);
    circle(8,18,pp+43,745);
    glColor3ub(174,176,176);
    circle(8,18,pp+40,743);
    glColor3ub(173,197,224);
    circle(8,18,pp+30,733);
    glColor3ub(174,176,176);
    circle(8,18,pp+30,738);
    glColor3ub(173,197,224);
    circle(8,18,pp+20,723);
    glColor3ub(174,176,176);
    circle(8,18,pp+20,728);



    glColor3ub(174,176,176);
    circle(23,9,pp+45,744);
    glColor3ub(173,197,224);
    circle(21,10,pp+40,720);
    glColor3ub(174,176,176);
    circle(21,11,pp+38,723);


    glColor3ub(174,176,176);
    circle(18,18,pp+10,744);
    glColor3ub(174,176,176);
    circle(18,25,pp+20,745);

    glColor3ub(173,197,224);
    circle(10,20,pp+35,715);
    glColor3ub(174,176,176);
    circle(10,20,pp+35,719);










    glColor3ub(173,197,224);        ///....Megh.......3.....///
    circle(9,15,p+20,685);
    glColor3ub(174,176,176);
    circle(6,14,p+21,685);

    glColor3ub(174,176,176);
    circle(7,16,p+30,695);
    glColor3ub(174,176,176);
    circle(7,14,p+32,692);

    glColor3ub(174,176,176);
    circle(12,16,p+28,680);

    glColor3ub(221,229,247);
    circle(10,15,p+45,690);
     glColor3ub(174,176,176);
    circle(9,13,p+43,685);
    glColor3ub(174,176,176);
    circle(15,18,p+48,670);

    glColor3ub(173,197,224);
    circle(6,14,p+30,680);
    glColor3ub(174,176,176);
    circle(6,13,p+30,677);

    glColor3ub(173,197,224);
    circle(6,14,p+38,668);
    glColor3ub(174,176,176);
    circle(6,13,p+36,667);


    glColor3ub(174,176,176);
    circle(11,15,p+29,668);

     ///....Megh.......3.....///

    glColor3ub(173,197,224);
    circle(9,15,590,695);
    glColor3ub(174,176,176);
    circle(6,14,591,695);

    glColor3ub(174,176,176);
    circle(7,16,600,705);
    glColor3ub(174,176,176);
    circle(7,14,602,702);

    glColor3ub(174,176,176);
    circle(12,16,598,690);

    glColor3ub(221,229,247);
    circle(10,15,615,700);
    glColor3ub(174,176,176);
    circle(9,13,613,695);
    glColor3ub(174,176,176);
    circle(15,18,618,680);

    glColor3ub(173,197,224);
    circle(6,14,600,690);
    glColor3ub(174,176,176);
    circle(6,13,600,687);

    glColor3ub(173,197,224);
    circle(6,14,608,678);
    glColor3ub(174,176,176);
    circle(6,13,606,677);


    glColor3ub(174,176,176);
    circle(11,15,599,678);












}








void nightBird()
{




///body
    glColor3ub(173,197,224);
    glBegin(GL_POLYGON);



   // glVertex2f(315,388);
        glVertex2f(35+vv,725);
    glVertex2f(60+vv,750);
        glVertex2f(0+vv,750);


    glEnd();


///body
    glColor3ub(173,197,224);
    glBegin(GL_POLYGON);


        glVertex2f(0+vv,750);
   glVertex2f(15+vv,734);
        glVertex2f(35+vv,734);
    glVertex2f(55+vv,750);



    glEnd();





/// head

    glColor3ub(173,197,224);
    circle(5,8,50+vv,750);

/// eye

    glColor3ub(55, 155, 77);
    circle(2,3,50+vv,750);





    ///  higher wing
    glColor3ub(178, 190, 181);
    glBegin(GL_POLYGON);



   // glVertex2f(315,388);
    glVertex2f(40+vv,750);
   glVertex2f(20+vv,hw);
    glVertex2f(25+vv,750);


    glEnd();









/// lower wing
    glColor3ub(173,197,224);
    glBegin(GL_POLYGON);



   // glVertex2f(315,388);
    glVertex2f(45+vv,750);
   glVertex2f(8+vv,lw);
    glVertex2f(25+vv,750);


    glEnd();







}









void clouds ()
{


    glColor3ub(232,241,255);        ///....Megh..........///
    circle(13,20,400,665);
    glColor3ub(252,254,255);
    circle(11,18,400,665);

    glColor3ub(232,241,255);
    circle(10,20,410,675);
    glColor3ub(252,254,255);
    circle(10,20,412,672);

    glColor3ub(232,241,255);
    circle(13,20,410,655);

    glColor3ub(221,229,247);
    circle(9,20,420,680);
    glColor3ub(252,254,255);
    circle(8,18,420,679);

    glColor3ub(232,241,255);
    circle(9,20,420,650);
    glColor3ub(252,254,255);
    circle(8,18,420,652);

    glColor3ub(221,229,247);
    circle(9,20,430,685);
    glColor3ub(252,254,255);
    circle(8,18,430,683);

    glColor3ub(232,241,255);
    circle(9,20,425,655);
    glColor3ub(252,254,255);
    circle(8,18,435,657);

    glColor3ub(232,241,255);
    circle(9,20,440,675);

    glColor3ub(221,229,247);
    circle(8,18,445,665);
    glColor3ub(252,254,255);
    circle(8,18,443,663);
    glColor3ub(252,254,255);
    circle(18,18,420,664);
    glColor3ub(252,254,255);
    circle(18,25,417,665);





    glColor3ub(173,197,224);        ///....Megh.......3.....///
    circle(9,15,p+20,685);
    glColor3ub(252,254,255);
    circle(6,14,p+21,685);

    glColor3ub(232,241,255);
    circle(7,16,p+30,695);
    glColor3ub(252,254,255);
    circle(7,14,p+32,692);

    glColor3ub(252,254,255);
    circle(12,16,p+28,680);

    glColor3ub(221,229,247);
    circle(10,15,p+45,690);
    glColor3ub(252,254,255);
    circle(9,13,p+43,685);
    glColor3ub(252,254,255);
    circle(15,18,p+48,670);

    glColor3ub(173,197,224);
    circle(6,14,p+30,680);
    glColor3ub(252,254,255);
    circle(6,13,p+30,677);

    glColor3ub(173,197,224);
    circle(6,14,p+38,668);
    glColor3ub(252,254,255);
    circle(6,13,p+36,667);


    glColor3ub(252,254,255);
    circle(11,15,p+29,668);

     ///....Megh.......3.....///

    glColor3ub(173,197,224);
    circle(9,15,590,695);
    glColor3ub(252,254,255);
    circle(6,14,591,695);

    glColor3ub(232,241,255);
    circle(7,16,600,705);
    glColor3ub(252,254,255);
    circle(7,14,602,702);

    glColor3ub(252,254,255);
    circle(12,16,598,690);

    glColor3ub(221,229,247);
    circle(10,15,615,700);
    glColor3ub(252,254,255);
    circle(9,13,613,695);
    glColor3ub(252,254,255);
    circle(15,18,618,680);

    glColor3ub(173,197,224);
    circle(6,14,600,690);
    glColor3ub(252,254,255);
    circle(6,13,600,687);

    glColor3ub(173,197,224);
    circle(6,14,608,678);
    glColor3ub(252,254,255);
    circle(6,13,606,677);


    glColor3ub(252,254,255);
    circle(11,15,599,678);












}






void NightRoad ()
{


///     total road      ////


    glBegin(GL_QUADS);

        glColor3ub(0, 0, 0);



    glVertex2f(0,0);

    glVertex2f(800,0);


      glColor3ub(102, 102, 102);
      glColor3ub(102, 102, 102);
      glColor3ub(102, 102, 102);
      glColor3ub(102, 102, 102);


    glVertex2f(800, 150);




    glVertex2f(0,150);

    glColor3ub(102, 102, 102);
    glColor3ub(102, 102, 102);
    glColor3ub(102, 102, 102);
    glColor3ub(102, 102, 102);



    glEnd();




    ///      road upper full border      ////



    glBegin(GL_QUADS);
    glColor3ub(39, 69, 19);


    glVertex2f(0,150);

    glVertex2f(800,150);

    glVertex2f(800, 115);

    glVertex2f(0,115);



    glEnd();









        ///      road lower full border      ////


    glLineWidth(5);
    glBegin(GL_LINES);
    glColor3f(1.0f, 1.0f, 1.0f);



	    ///     Upper Line
    glVertex2f(0, 115);
    glVertex2f(800, 115);

    glEnd();






    glLineWidth(7);
    glBegin(GL_LINES);
    glColor3f(1.0f, 1.0f, 1.0f);


	    ///     lower Line
    glVertex2f(0, 5);
    glVertex2f(800, 5);

    glEnd();





        glLineWidth(7);
    glBegin(GL_LINES);
    glColor3f(1.0f, 1.0f, 1.0f);


	    ///     lower Line
    glVertex2f(20, 57.5);
    glVertex2f(50, 57.5);

    glEnd();





    glBegin(GL_LINES);
    glColor3f(1.0f, 1.0f, 1.0f);


	    ///     lower Line
    glVertex2f(70, 57.5);
    glVertex2f(100, 57.5);

    glEnd();





        glBegin(GL_LINES);
    glColor3f(1.0f, 1.0f, 1.0f);


	    ///     lower Line
    glVertex2f(120, 57.5);
    glVertex2f(150, 57.5);

    glEnd();





    glBegin(GL_LINES);
    glColor3f(1.0f, 1.0f, 1.0f);


	    ///     lower Line
    glVertex2f(170, 57.5);
    glVertex2f(200, 57.5);

    glEnd();





    glBegin(GL_LINES);
    glColor3f(1.0f, 1.0f, 1.0f);


	    ///     lower Line
    glVertex2f(220, 57.5);
    glVertex2f(250, 57.5);

    glEnd();





    ////////////////////////////
    glBegin(GL_LINES);
    glColor3f(1.0f, 1.0f, 1.0f);


	    ///     lower Line
    glVertex2f(270, 57.5);
    glVertex2f(300, 57.5);

    glEnd();






        glBegin(GL_LINES);
    glColor3f(1.0f, 1.0f, 1.0f);


	    ///     lower Line
    glVertex2f(320, 57.5);
    glVertex2f(350, 57.5);

    glEnd();







        glBegin(GL_LINES);
    glColor3f(1.0f, 1.0f, 1.0f);


	    ///     lower Line
    glVertex2f(370, 57.5);
    glVertex2f(400, 57.5);

    glEnd();






        glBegin(GL_LINES);
    glColor3f(1.0f, 1.0f, 1.0f);


	    ///     lower Line
    glVertex2f(420, 57.5);
    glVertex2f(450, 57.5);

    glEnd();





        glBegin(GL_LINES);
    glColor3f(1.0f, 1.0f, 1.0f);


	    ///     lower Line
    glVertex2f(470, 57.5);
    glVertex2f(500, 57.5);

    glEnd();






    glBegin(GL_LINES);
    glColor3f(1.0f, 1.0f, 1.0f);


	    ///     lower Line
    glVertex2f(520, 57.5);
    glVertex2f(550, 57.5);

    glEnd();





    glBegin(GL_LINES);
    glColor3f(1.0f, 1.0f, 1.0f);


	    ///     lower Line
    glVertex2f(570, 57.5);
    glVertex2f(600, 57.5);

    glEnd();





    glBegin(GL_LINES);
    glColor3f(1.0f, 1.0f, 1.0f);


	    ///     lower Line
    glVertex2f(620, 57.5);
    glVertex2f(650, 57.5);

    glEnd();




    glBegin(GL_LINES);
    glColor3f(1.0f, 1.0f, 1.0f);


	    ///     lower Line
    glVertex2f(670, 57.5);
    glVertex2f(700, 57.5);

    glEnd();





    glBegin(GL_LINES);
    glColor3f(1.0f, 1.0f, 1.0f);


	    ///     lower Line
    glVertex2f(720, 57.5);
    glVertex2f(750, 57.5);

    glEnd();




    glBegin(GL_LINES);
    glColor3f(1.0f, 1.0f, 1.0f);


	    ///     lower Line
    glVertex2f(770, 57.5);
    glVertex2f(800, 57.5);

    glEnd();


}













void road ()
{


///     total road      ////


    glBegin(GL_QUADS);

        glColor3ub(217, 217, 217);



    glVertex2f(0,0);

    glVertex2f(800,0);


      glColor3ub(102, 102, 102);
      glColor3ub(102, 102, 102);
      glColor3ub(102, 102, 102);
      glColor3ub(102, 102, 102);


    glVertex2f(800, 150);




    glVertex2f(0,150);

    glColor3ub(102, 102, 102);
    glColor3ub(102, 102, 102);
    glColor3ub(102, 102, 102);
    glColor3ub(102, 102, 102);



    glEnd();




    ///      road upper full border      ////



    glBegin(GL_QUADS);
    glColor3ub(34, 139, 34);


    glVertex2f(0,150);

    glVertex2f(800,150);

    glVertex2f(800, 115);

    glVertex2f(0,115);



    glEnd();









        ///      road lower full border      ////


    glLineWidth(5);
    glBegin(GL_LINES);
    glColor3f(1.0f, 1.0f, 1.0f);



	    ///     Upper Line
    glVertex2f(0, 115);
    glVertex2f(800, 115);

    glEnd();






    glLineWidth(7);
    glBegin(GL_LINES);
    glColor3f(1.0f, 1.0f, 1.0f);


	    ///     lower Line
    glVertex2f(0, 5);
    glVertex2f(800, 5);

    glEnd();





        glLineWidth(7);
    glBegin(GL_LINES);
    glColor3f(1.0f, 1.0f, 1.0f);


	    ///     lower Line
    glVertex2f(20, 57.5);
    glVertex2f(50, 57.5);

    glEnd();





    glBegin(GL_LINES);
    glColor3f(1.0f, 1.0f, 1.0f);


	    ///     lower Line
    glVertex2f(70, 57.5);
    glVertex2f(100, 57.5);

    glEnd();





        glBegin(GL_LINES);
    glColor3f(1.0f, 1.0f, 1.0f);


	    ///     lower Line
    glVertex2f(120, 57.5);
    glVertex2f(150, 57.5);

    glEnd();





    glBegin(GL_LINES);
    glColor3f(1.0f, 1.0f, 1.0f);


	    ///     lower Line
    glVertex2f(170, 57.5);
    glVertex2f(200, 57.5);

    glEnd();





    glBegin(GL_LINES);
    glColor3f(1.0f, 1.0f, 1.0f);


	    ///     lower Line
    glVertex2f(220, 57.5);
    glVertex2f(250, 57.5);

    glEnd();





    ////////////////////////////
    glBegin(GL_LINES);
    glColor3f(1.0f, 1.0f, 1.0f);


	    ///     lower Line
    glVertex2f(270, 57.5);
    glVertex2f(300, 57.5);

    glEnd();






        glBegin(GL_LINES);
    glColor3f(1.0f, 1.0f, 1.0f);


	    ///     lower Line
    glVertex2f(320, 57.5);
    glVertex2f(350, 57.5);

    glEnd();







        glBegin(GL_LINES);
    glColor3f(1.0f, 1.0f, 1.0f);


	    ///     lower Line
    glVertex2f(370, 57.5);
    glVertex2f(400, 57.5);

    glEnd();






        glBegin(GL_LINES);
    glColor3f(1.0f, 1.0f, 1.0f);


	    ///     lower Line
    glVertex2f(420, 57.5);
    glVertex2f(450, 57.5);

    glEnd();





        glBegin(GL_LINES);
    glColor3f(1.0f, 1.0f, 1.0f);


	    ///     lower Line
    glVertex2f(470, 57.5);
    glVertex2f(500, 57.5);

    glEnd();






    glBegin(GL_LINES);
    glColor3f(1.0f, 1.0f, 1.0f);


	    ///     lower Line
    glVertex2f(520, 57.5);
    glVertex2f(550, 57.5);

    glEnd();





    glBegin(GL_LINES);
    glColor3f(1.0f, 1.0f, 1.0f);


	    ///     lower Line
    glVertex2f(570, 57.5);
    glVertex2f(600, 57.5);

    glEnd();





    glBegin(GL_LINES);
    glColor3f(1.0f, 1.0f, 1.0f);


	    ///     lower Line
    glVertex2f(620, 57.5);
    glVertex2f(650, 57.5);

    glEnd();




    glBegin(GL_LINES);
    glColor3f(1.0f, 1.0f, 1.0f);


	    ///     lower Line
    glVertex2f(670, 57.5);
    glVertex2f(700, 57.5);

    glEnd();





    glBegin(GL_LINES);
    glColor3f(1.0f, 1.0f, 1.0f);


	    ///     lower Line
    glVertex2f(720, 57.5);
    glVertex2f(750, 57.5);

    glEnd();




    glBegin(GL_LINES);
    glColor3f(1.0f, 1.0f, 1.0f);


	    ///     lower Line
    glVertex2f(770, 57.5);
    glVertex2f(800, 57.5);

    glEnd();




}






void NightSteetLight ()
{





    glBegin(GL_QUADS);
    glColor3ub(111, 78, 55);

    glVertex2f(53,125);
    glVertex2f(54.5,125);

    glVertex2f(54.5,210);
    glVertex2f(53,210);

    glEnd();

    glColor3ub(p+0, m+235, mm+117);
    circle(3,6,53.5,200);
    glColor3ub(p+0, m+235, mm+117);
    circle(2.5,5,53.5,200);
















    glBegin(GL_QUADS);
glColor3ub(111, 78, 55);

    glVertex2f(253,125);
    glVertex2f(254.5,125);

    glVertex2f(254.5,210);
    glVertex2f(253,210);

    glEnd();

    glColor3ub(p+0, m+235, mm+117);
    circle(3,6,253.5,200);
    glColor3ub(p+0, m+235, mm+117);
    circle(2.5,5,253.5,200);










    glBegin(GL_QUADS);
glColor3ub(111, 78, 55);

    glVertex2f(453,125);
    glVertex2f(454.5,125);

    glVertex2f(454.5,210);
    glVertex2f(453,210);

    glEnd();

    glColor3ub(p+0, m+235, mm+117);
    circle(3,6,453.5,200);
    glColor3ub(p+0, m+235, mm+117);
    circle(2.5,5,453.5,200);
















    glBegin(GL_QUADS);
glColor3ub(111, 78, 55);

    glVertex2f(653,125);
    glVertex2f(654.5,125);

    glVertex2f(654.5,210);
    glVertex2f(653,210);

    glEnd();

    glColor3ub(p+0, m+235, mm+117);
    circle(3,6,653.5,200);
    glColor3ub(p+0, m+235, mm+117);
    circle(2.5,5,653.5,200);




}









void steetLight ()
{





    glBegin(GL_QUADS);
    glColor3ub(255, 255, 147);

    glVertex2f(53,125);
    glVertex2f(54.5,125);

    glVertex2f(54.5,210);
    glVertex2f(53,210);

    glEnd();

    glColor3ub(102, 102, 102);
    circle(3,6,53.5,200);
    glColor3ub(217, 217, 217);
    circle(2.5,5,53.5,200);
















    glBegin(GL_QUADS);
    glColor3ub(255, 255, 147);

    glVertex2f(253,125);
    glVertex2f(254.5,125);

    glVertex2f(254.5,210);
    glVertex2f(253,210);

    glEnd();

    glColor3ub(102, 102, 102);
    circle(3,6,253.5,200);
    glColor3ub(217, 217, 217);
    circle(2.5,5,253.5,200);










    glBegin(GL_QUADS);
    glColor3ub(255, 255, 147);

    glVertex2f(453,125);
    glVertex2f(454.5,125);

    glVertex2f(454.5,210);
    glVertex2f(453,210);

    glEnd();

    glColor3ub(102, 102, 102);
    circle(3,6,453.5,200);
    glColor3ub(217, 217, 217);
    circle(2.5,5,453.5,200);
















    glBegin(GL_QUADS);
    glColor3ub(255, 255, 147);

    glVertex2f(653,125);
    glVertex2f(654.5,125);

    glVertex2f(654.5,210);
    glVertex2f(653,210);

    glEnd();

    glColor3ub(102, 102, 102);
    circle(3,6,653.5,200);
    glColor3ub(217, 217, 217);
    circle(2.5,5,653.5,200);




}






void nightCars ()
{






    glColor3ub(255, 0, 0);
    glBegin(GL_POLYGON);
    glVertex2d(10+mm, 100);
    glVertex2d(90+mm, 100);
    glVertex2d(85+mm, 130);
    glVertex2d(10+mm, 130);
    glEnd();




    glColor3ub(255, 0, 0);
    glBegin(GL_POLYGON);
    glVertex2d(20+mm, 130);
    glVertex2d(75+mm, 130);
    glVertex2d(65+mm, 160);
    glVertex2d(30+mm, 160);
    glEnd();





    // car window
    glColor3ub(220, 220, 220);
    glBegin(GL_POLYGON);
    glVertex2d(25+mm, 130);
    glVertex2d(45+mm, 130);
    glVertex2d(45+mm, 150);
    glVertex2d(30+mm, 150);
    glEnd();






    // car window
    glColor3ub(220, 220, 220);
    glBegin(GL_POLYGON);
    glVertex2d(50+mm, 130);
    glVertex2d(70+mm, 130);
    glVertex2d(65+mm, 150);
    glVertex2d(50+mm, 150);
    glEnd();





    // car wheel
    glColor3ub(0, 0, 0);
    circle(10, 14, 35+mm, 100);
    circle(10, 14, 65+mm, 100);

    glColor3ub(245, 245, 245);
    circle(6, 10, 35+mm, 100);
    circle(6, 10, 65+mm, 100);




    // car window
    glColor3ub(220, 220, 220);
    glBegin(GL_POLYGON);
    glVertex2d(25+mm, 130);
    glVertex2d(45+mm, 130);
    glVertex2d(45+mm, 150);
    glVertex2d(30+mm, 150);
    glEnd();




        glColor3ub(120, 120, 200);
    circle(2,5,mm+31,141);  /// 1st x+2  1st y+11


    glColor3ub(120, 190, 250);
    glBegin(GL_QUADS);
    glVertex2d(mm+30, 136);      /// 1st x+0  1st y+6
    glVertex2d(mm+40, 136);  /// 2nd x-5  2nd y+6
    glVertex2d(mm+43, 130);    /// 3rd x-2  3rd y-20
    glVertex2d(mm+30, 130);     /// 4th x+0   4th y-20
    glEnd();





    // car window
    glColor3ub(220, 220, 220);
    glBegin(GL_POLYGON);
    glVertex2d(50+mm, 130);
    glVertex2d(70+mm, 130);
    glVertex2d(65+mm, 150);
    glVertex2d(50+mm, 150);
    glEnd();




    glColor3ub(120, 120, 200);
    circle(2,5,mm+52,141);  /// 1st x+2  1st y+11


    glColor3ub(120, 190, 250);
    glBegin(GL_QUADS);
    glVertex2d(mm+50, 136);      /// 1st x+0  1st y+6
    glVertex2d(mm+63, 136);  /// 2nd x-5  2nd y+6
    glVertex2d(mm+65, 130);    /// 3rd x-2  3rd y-20
    glVertex2d(mm+50, 130);     /// 4th x+0   4th y-20
    glEnd();




    // car wheel
    glColor3ub(0, 0, 0);
    circle(10, 14, 35+mm, 100);
    circle(10, 14, 65+mm, 100);

    glColor3ub(245, 245, 245);
    circle(6, 10, 35+mm, 100);
    circle(6, 10, 65+mm, 100);






    ///       truck       /////


    ///container///

    glColor3ub(255, 255, 0);
    glBegin(GL_POLYGON);
    glVertex2d(50+nn, 20);
    glVertex2d(105+nn, 20);
            glColor3ub(218,165,32);
    glVertex2d(105+nn, 90);
    glVertex2d(50+nn, 90);
    glEnd();





    ///    front   ///
    glColor3ub(220, 20, 60);
    glBegin(GL_POLYGON);
    glVertex2d(105+nn, 20);
    glVertex2d(135+nn, 20);
    glVertex2d(135+nn, 50);
    glVertex2d(105+nn, 50);
    glEnd();




    ///     window side    ///
    glColor3ub(220, 20, 60);
    glBegin(GL_POLYGON);
    glVertex2d(105+nn, 50);
    glVertex2d(125+nn, 50);
    glVertex2d(115+nn, 70);
    glVertex2d(105+nn, 70);
    glEnd();





    // window
    glColor3ub(220, 220, 220);
    glBegin(GL_POLYGON);
    glVertex2d(105+nn, 50);
    glVertex2d(120+nn, 50);
    glVertex2d(115+nn, 65);
    glVertex2d(105+nn, 65);
    glEnd();




    glColor3ub(120, 120, 200);
    circle(2,5,nn+107,61);  /// 1st x+2  1st y+11


    glColor3ub(120, 190, 250);
    glBegin(GL_QUADS);
    glVertex2d(nn+105, 56);      /// 1st x+0  1st y+6
    glVertex2d(nn+113, 56);  /// 2nd x-5  2nd y+6
    glVertex2d(nn+118, 48);    /// 3rd x-2  3rd y-20
    glVertex2d(nn+105, 48);     /// 4th x+0   4th y-20
    glEnd();









    // wheels
    glColor3ub(0, 0, 0);
    circle(10, 14, 60+nn, 20);
    circle(10, 14, 110+nn, 20);


    glColor3ub(245, 245, 245);
    circle(6, 10, 60+nn, 20);
    circle(6, 10, 110+nn, 20);



}







void cars ()
{






    glColor3ub(255, 0, 0);
    glBegin(GL_POLYGON);
    glVertex2d(10+mm, 100);
    glVertex2d(90+mm, 100);
    glVertex2d(85+mm, 130);
    glVertex2d(10+mm, 130);
    glEnd();




    glColor3ub(255, 0, 0);
    glBegin(GL_POLYGON);
    glVertex2d(20+mm, 130);
    glVertex2d(75+mm, 130);
    glVertex2d(65+mm, 160);
    glVertex2d(30+mm, 160);
    glEnd();





    // car window
    glColor3ub(220, 220, 220);
    glBegin(GL_POLYGON);
    glVertex2d(25+mm, 130);
    glVertex2d(45+mm, 130);
    glVertex2d(45+mm, 150);
    glVertex2d(30+mm, 150);
    glEnd();






    // car window
    glColor3ub(220, 220, 220);
    glBegin(GL_POLYGON);
    glVertex2d(50+mm, 130);
    glVertex2d(70+mm, 130);
    glVertex2d(65+mm, 150);
    glVertex2d(50+mm, 150);
    glEnd();





    // car wheel
    glColor3ub(0, 0, 0);
    circle(10, 14, 35+mm, 100);
    circle(10, 14, 65+mm, 100);

    glColor3ub(245, 245, 245);
    circle(6, 10, 35+mm, 100);
    circle(6, 10, 65+mm, 100);




    // car window
    glColor3ub(220, 220, 220);
    glBegin(GL_POLYGON);
    glVertex2d(25+mm, 130);
    glVertex2d(45+mm, 130);
    glVertex2d(45+mm, 150);
    glVertex2d(30+mm, 150);
    glEnd();





    // car window
    glColor3ub(220, 220, 220);
    glBegin(GL_POLYGON);
    glVertex2d(50+mm, 130);
    glVertex2d(70+mm, 130);
    glVertex2d(65+mm, 150);
    glVertex2d(50+mm, 150);
    glEnd();




    // car wheel
    glColor3ub(0, 0, 0);
    circle(10, 14, 35+mm, 100);
    circle(10, 14, 65+mm, 100);

    glColor3ub(245, 245, 245);
    circle(6, 10, 35+mm, 100);
    circle(6, 10, 65+mm, 100);






    ///       truck       /////


    ///container///

    glColor3ub(255, 255, 0);
    glBegin(GL_POLYGON);
    glVertex2d(50+nn, 20);
    glVertex2d(105+nn, 20);
    glVertex2d(105+nn, 90);
    glVertex2d(50+nn, 90);
    glEnd();





    ///    front   ///
    glColor3ub(220, 20, 60);
    glBegin(GL_POLYGON);
    glVertex2d(105+nn, 20);
    glVertex2d(135+nn, 20);
    glVertex2d(135+nn, 50);
    glVertex2d(105+nn, 50);
    glEnd();




    ///     window side    ///
    glColor3ub(220, 20, 60);
    glBegin(GL_POLYGON);
    glVertex2d(105+nn, 50);
    glVertex2d(125+nn, 50);
    glVertex2d(115+nn, 70);
    glVertex2d(105+nn, 70);
    glEnd();





    // window
    glColor3ub(220, 220, 220);
    glBegin(GL_POLYGON);
    glVertex2d(105+nn, 50);
    glVertex2d(120+nn, 50);
    glVertex2d(115+nn, 65);
    glVertex2d(105+nn, 65);
    glEnd();





    // wheels
    glColor3ub(0, 0, 0);
    circle(10, 14, 60+nn, 20);
    circle(10, 14, 110+nn, 20);


    glColor3ub(245, 245, 245);
    circle(6, 10, 60+nn, 20);
    circle(6, 10, 110+nn, 20);



}





void NightTurbain()
{





    glColor3f(0.38, 0.41, 0.36);
    glBegin(GL_POLYGON);
    glVertex2i(525, 260);
    glVertex2i(530, 400);
    glVertex2i(534, 400);
    glVertex2i(540, 260);
    glEnd();






 //   glPushMatrix();
 //   glTranslatef(0,-10,0);
 //   glRotatef(angle,0,0,90);

glColor3ub(222,184,135);
    glBegin(GL_POLYGON);
    glVertex2i(535, 415);
    glVertex2i(580, 480);
    glVertex2i(585, 483);
    glVertex2i(540, 410);
    glEnd();
  //  glPopMatrix();





 //   glPushMatrix();
  //   glTranslatef(0,-10,0);
 //   glRotatef(angle,0,0,90);
glColor3ub(222,184,135);
    glBegin(GL_POLYGON);
    glVertex2i(485, 485);
    glVertex2i(530, 420);
    glVertex2i(525, 415);
    glVertex2i(480, 488);
    glEnd();
 //   glPopMatrix();





  //      glPushMatrix();
 //    glTranslatef(0,-10,0);
 //   glRotatef(angle,0,0,90);

glColor3ub(222,184,135);
    glBegin(GL_POLYGON);

    glVertex2i(538, 405); //
    glVertex2i(533, 400);   //
    glVertex2i(583, 330);
    glVertex2i(578, 337);
    glEnd();
  //  glPopMatrix();





 //       glPushMatrix();
 //   glTranslatef(0,-10,0);
 //   glRotatef(angle,0,0,90);

glColor3ub(222,184,135);
    glBegin(GL_POLYGON);
    glVertex2i(525, 403);
    glVertex2i(480, 330);
    glVertex2i(485, 335);
    glVertex2i(530, 400);
    glEnd();

 //   glPopMatrix();







    glColor3ub(102, 102, 102);
    circle(6,9,532.5,410);
    glColor3ub(217, 217, 217);
    circle(5.5,8,532.5,410);













}









void turbain()
{





    glColor3f(0.38, 0.41, 0.36);
    glBegin(GL_POLYGON);
    glVertex2i(525, 260);
    glVertex2i(530, 400);
    glVertex2i(534, 400);
    glVertex2i(540, 260);
    glEnd();








    glColor3ub(255, 255, 147);
    glBegin(GL_POLYGON);
    glVertex2i(535, 415);
    glVertex2i(580, 480);
    glVertex2i(585, 483);
    glVertex2i(540, 410);
    glEnd();








    glColor3ub(255, 255, 147);
    glBegin(GL_POLYGON);
    glVertex2i(485, 485);
    glVertex2i(530, 420);
    glVertex2i(525, 415);
    glVertex2i(480, 488);
    glEnd();




    glColor3ub(255, 255, 147);
    glBegin(GL_POLYGON);

    glVertex2i(538, 405); //
    glVertex2i(533, 400);   //
    glVertex2i(583, 330);
    glVertex2i(578, 337);
    glEnd();








    glBegin(GL_POLYGON);
    glVertex2i(525, 403);
    glVertex2i(480, 330);
    glVertex2i(485, 335);
    glVertex2i(530, 400);
    glEnd();





/*

    glBegin(GL_POLYGON);
    glVertex2i(568, 478);
    glVertex2i(500,400);
    glVertex2i(505, 405);
    glVertex2i(570, 477);
    glEnd();




        glBegin(GL_POLYGON);
    glVertex2i(405, 300);
    glVertex2i(485, 336);
    glVertex2i(483, 337);
    glVertex2i(403, 338);
    glEnd();

*/





    glColor3ub(102, 102, 102);
    circle(6,9,532.5,410);
    glColor3ub(217, 217, 217);
    circle(5.5,8,532.5,410);













}




void railTrack ()
{

    /**....................................... Rail Line ..........................................**/
    glLineWidth(5);
    glBegin(GL_LINES);
    glColor3f(0.114f, 0.106f, 0.125f);


	    ///     Upper Line
    glVertex2f(0, 480);
    glVertex2f(800, 480);

    glEnd();







    glBegin(GL_LINES);
    glColor3f(0.114f, 0.106f, 0.125f);


	    ///     lower line
    glVertex2f(0, 518);
    glVertex2f(800, 518);

    glEnd();








    glBegin(GL_LINES);
    glColor3f(0.114f, 0.106f, 0.125f);


	    ///     design
    glVertex2f(0, 480);
    glVertex2f(40, 518);

    glEnd();


    glBegin(GL_LINES);
    glColor3f(0.114f, 0.106f, 0.125f);


	    ///     design
    glVertex2f(40, 480);
    glVertex2f(80, 518);

    glEnd();

    glBegin(GL_LINES);
    glColor3f(0.114f, 0.106f, 0.125f);


	    ///     design
    glVertex2f(80, 480);
    glVertex2f(120, 518);

    glEnd();

    glBegin(GL_LINES);
    glColor3f(0.114f, 0.106f, 0.125f);


	    ///     design
    glVertex2f(120, 480);
    glVertex2f(160, 518);

    glEnd();

    glBegin(GL_LINES);
    glColor3f(0.114f, 0.106f, 0.125f);


	    ///     design
    glVertex2f(160, 480);
    glVertex2f(200, 518);

    glEnd();

    glBegin(GL_LINES);
    glColor3f(0.114f, 0.106f, 0.125f);


	    ///     design
    glVertex2f(200, 480);
    glVertex2f(240, 518);

    glEnd();

    glBegin(GL_LINES);
    glColor3f(0.114f, 0.106f, 0.125f);


	    ///     design
    glVertex2f(240, 480);
    glVertex2f(280, 518);

    glEnd();

    glBegin(GL_LINES);
    glColor3f(0.114f, 0.106f, 0.125f);


	    ///     design
    glVertex2f(280, 480);
    glVertex2f(320, 518);

    glEnd();



    glBegin(GL_LINES);
    glColor3f(0.114f, 0.106f, 0.125f);


	    ///     design ////////////////////
    glVertex2f(320, 480);
    glVertex2f(360, 518);

    glEnd();




    glBegin(GL_LINES);
    glColor3f(0.114f, 0.106f, 0.125f);


	    ///     design
    glVertex2f(360, 480);
    glVertex2f(400, 518);

    glEnd();





    glBegin(GL_LINES);
    glColor3f(0.114f, 0.106f, 0.125f);


	    ///     design
    glVertex2f(400, 480);
    glVertex2f(440, 518);

    glEnd();







    glBegin(GL_LINES);
    glColor3f(0.114f, 0.106f, 0.125f);


	    ///     design
    glVertex2f(440, 480);
    glVertex2f(480, 518);

    glEnd();







    glBegin(GL_LINES);
    glColor3f(0.114f, 0.106f, 0.125f);


	    ///     design
    glVertex2f(480, 480);
    glVertex2f(520, 518);

    glEnd();





    glBegin(GL_LINES);
    glColor3f(0.114f, 0.106f, 0.125f);


	    ///     design
    glVertex2f(520, 480);
    glVertex2f(560, 518);

    glEnd();






    glBegin(GL_LINES);
    glColor3f(0.114f, 0.106f, 0.125f);


	    ///     design
    glVertex2f(560, 480);
    glVertex2f(600, 518);

    glEnd();




    glBegin(GL_LINES);
    glColor3f(0.114f, 0.106f, 0.125f);


	    ///     design/////////////////////
    glVertex2f(600, 480);
    glVertex2f(640, 518);

    glEnd();




    glBegin(GL_LINES);
    glColor3f(0.114f, 0.106f, 0.125f);


	    ///     design
    glVertex2f(640, 480);
    glVertex2f(680, 518);

    glEnd();





    glBegin(GL_LINES);
    glColor3f(0.114f, 0.106f, 0.125f);


	    ///     design
    glVertex2f(680, 480);
    glVertex2f(720, 518);

    glEnd();






    glBegin(GL_LINES);
    glColor3f(0.114f, 0.106f, 0.125f);


	    ///     design
    glVertex2f(720, 480);
    glVertex2f(760, 518);

    glEnd();




    glBegin(GL_LINES);
    glColor3f(0.114f, 0.106f, 0.125f);


	    ///     design
    glVertex2f(760, 480);
    glVertex2f(800, 518);

    glEnd();







/*
    glColor3f(0.537, 0.569, 0.592);
    glVertex2f(-1.0f, 0.11f);
    glColor3f(0.553, 0.584, 0.635);
    glVertex2f(-1.0f, 0.17f);
    glColor3f(0.235, 0.365, 0.459);
    glVertex2f(1.0f, 0.17f);
    glColor3f(0.486, 0.388, 0.267);
    glVertex2f(1.0f, 0.11f);
    glEnd();

    */

}






void trainWheel ()
{




    glColor3ub(220, 220, 220);
    circle(4,7,rr+15.5,480);
    glColor3ub(255,255,179);
    circle(3.5,6,rr+15.5,480);







    glColor3ub(220, 220, 220); /////////
    circle(4,7,rr+33.5,480);
    glColor3ub(255,255,179);
    circle(3.5,6,rr+33.5,480);


    glColor3ub(220, 220, 220);
    circle(4,7,rr+50.5,480);
    glColor3ub(255,255,179);
    circle(3.5,6,rr+50.5,480);




    glColor3ub(220, 220, 220);
    circle(4,7,rr+68.5,480);
    glColor3ub(255,255,179);
    circle(3.5,6,rr+68.5,480);





    glColor3ub(220, 220, 220);   /////////
    circle(4,7,rr+85.5,480);
    glColor3ub(255,255,179);
    circle(3.5,6,rr+85.5,480);




    glColor3ub(220, 220, 220);
    circle(4,7,rr+103.5,480);
    glColor3ub(255,255,179);
    circle(3.5,6,rr+103.5,480);






    glColor3ub(220, 220, 220);     /////////
    circle(4,7,rr+120.5,480);
    glColor3ub(255,255,179);
    circle(3.5,6,rr+120.5,480);





    glColor3ub(220, 220, 220);
    circle(4,7,rr+138.5,480);
    glColor3ub(255,255,179);
    circle(3.5,6,rr+138.5,480);




    glColor3ub(220, 220, 220);
    circle(4,7,rr+160.5,480);
    glColor3ub(255,255,179);
    circle(3.5,6,rr+160.5,480);



    glColor3ub(220, 220, 220);
    circle(4,7,rr+177.5,480);
    glColor3ub(255,255,179);
    circle(3.5,6,rr+177.5,480);





    glColor3ub(220, 220, 220);
    circle(4,7,rr+194.5,480);
    glColor3ub(255,255,179);
    circle(3.5,6,rr+194.5,480);







}






void nightTrain ()
{



    trainWheel();


///   first box //////////////
    glColor3ub(255, 0, 7);
    glBegin(GL_POLYGON);



    glVertex2f(rr+20,540);   /////////////////////////////////////////////////////////////////////////
    glVertex2f(rr+10,520);  ////////////////////////////////////////////////////

    glVertex2f(rr+40,520);
    glVertex2f(rr+50,540);

    glEnd();

   // glVertex2f(400,400);



    glColor3ub(255, 70, 97);
    glBegin(GL_POLYGON);



    glVertex2f(rr+10,520);
    glVertex2f(rr+10,480); /////

    glVertex2f(rr+40,480);   ////
    glVertex2f(rr+40,520);

    glEnd();





    glColor3ub(155, 170, 197);
    glBegin(GL_POLYGON);



    glVertex2f(rr+50,540);
    glVertex2f(rr+40,520);

    glVertex2f(rr+40,480);   ////
    glVertex2f(rr+50,500);  ////

    glEnd();




    // window
    glColor3ub(220, 220, 220);
    glBegin(GL_POLYGON);
    glVertex2d(rr+20, 490);
    glVertex2d(rr+30, 490);
    glVertex2d(rr+30, 510);
    glVertex2d(rr+20, 510);
    glEnd();










    glColor3ub(120, 120, 200);
    circle(2,5,rr+22,501);  /// 1st x+2  1st y+11


    glColor3ub(120, 190, 250);
    glBegin(GL_QUADS);
    glVertex2d(rr+20, 496);      /// 1st x+0  1st y+6
    glVertex2d(rr+25, 496);  /// 2nd x-5  2nd y+6
    glVertex2d(rr+28, 490);    /// 3rd x-2  3rd y-20
    glVertex2d(rr+20, 490);     /// 4th x+0   4th y-20
    glEnd();









///   2nd box //////////////

    glColor3ub(255, 0, 7);
    glBegin(GL_POLYGON);



    glVertex2f(rr+55,540);   /////////////////////////////////////////////////////////////////////////
    glVertex2f(rr+45,520);  ////////////////////////////////////////////////////

    glVertex2f(rr+75,520);
    glVertex2f(rr+85,540);

    glEnd();

   // glVertex2f(400,400);



    glColor3ub(255, 70, 97);
    glBegin(GL_POLYGON);



    glVertex2f(rr+45,520);
    glVertex2f(rr+45,480); /////35

    glVertex2f(rr+75,480);   ////
    glVertex2f(rr+75,520);

    glEnd();





    glColor3ub(155, 170, 197);
    glBegin(GL_POLYGON);



    glVertex2f(rr+85,540);
    glVertex2f(rr+75,520);

    glVertex2f(rr+75,480);   ////
    glVertex2f(rr+85,500);  ////

    glEnd();





    // window
    glColor3ub(220, 220, 220);
    glBegin(GL_POLYGON);
    glVertex2d(rr+55, 490);
    glVertex2d(rr+65, 490);
    glVertex2d(rr+65, 510);
    glVertex2d(rr+55, 510);
    glEnd();





    glColor3ub(120, 120, 200);
    circle(2,5,rr+57,501);  /// 1st x+2  1st y+11


    glColor3ub(120, 190, 250);
    glBegin(GL_QUADS);
    glVertex2d(rr+55, 496);      /// 1st x+0  1st y+6
    glVertex2d(rr+60, 496);  /// 2nd x-5  2nd y+6
    glVertex2d(rr+63, 490);    /// 3rd x-2  3rd y-20
    glVertex2d(rr+55, 490);     /// 4th x+0   4th y-20
    glEnd();














///   3rd box //////////////

    glColor3ub(255, 0, 7);
    glBegin(GL_POLYGON);



    glVertex2f(rr+90,540);   /////////////////////////////////////////////////////////////////////////
    glVertex2f(rr+80,520);  ////////////////////////////////////////////////////

    glVertex2f(rr+110,520);
    glVertex2f(rr+120,540);

    glEnd();

   // glVertex2f(400,400);



    glColor3ub(255, 70, 97);
    glBegin(GL_POLYGON);



    glVertex2f(rr+80,520);
    glVertex2f(rr+80,480); /////35

    glVertex2f(rr+110,480);   ////
    glVertex2f(rr+110,520);

    glEnd();





    glColor3ub(155, 170, 197);
    glBegin(GL_POLYGON);



    glVertex2f(rr+120,540);
    glVertex2f(rr+110,520);

    glVertex2f(rr+110,480);   ////
    glVertex2f(rr+120,500);  ////

    glEnd();





    // window
    glColor3ub(220, 220, 220);
    glBegin(GL_POLYGON);
    glVertex2d(rr+90, 490);
    glVertex2d(rr+100, 490);
    glVertex2d(rr+100, 510);
    glVertex2d(rr+90, 510);
    glEnd();





    glColor3ub(120, 120, 200);
    circle(2,5,rr+92,501);  /// 1st x+2  1st y+11


    glColor3ub(120, 190, 250);
    glBegin(GL_QUADS);
    glVertex2d(rr+90, 496);      /// 1st x+0  1st y+6
    glVertex2d(rr+95, 496);  /// 2nd x-5  2nd y+6
    glVertex2d(rr+98, 490);    /// 3rd x-2  3rd y-20
    glVertex2d(rr+90, 490);     /// 4th x+0   4th y-20
    glEnd();










///   4th box //////////////

    glColor3ub(255, 0, 7);
    glBegin(GL_POLYGON);



    glVertex2f(rr+125,540);   /////////////////////////////////////////////////////////////////////////
    glVertex2f(rr+115,520);  ////////////////////////////////////////////////////

    glVertex2f(rr+145,520);
    glVertex2f(rr+155,540);

    glEnd();

   // glVertex2f(400,400);



    glColor3ub(255, 70, 97);
    glBegin(GL_POLYGON);



    glVertex2f(rr+115,520);
    glVertex2f(rr+115,480); /////35

    glVertex2f(rr+145,480);   ////
    glVertex2f(rr+145,520);

    glEnd();





    glColor3ub(155, 170, 197);
    glBegin(GL_POLYGON);



    glVertex2f(rr+155,540);
    glVertex2f(rr+145,520);

    glVertex2f(rr+145,480);   ////
    glVertex2f(rr+155,500);  ////

    glEnd();








    // window
    glColor3ub(220, 220, 220);
    glBegin(GL_POLYGON);
    glVertex2d(rr+125, 490);
    glVertex2d(rr+135, 490);
    glVertex2d(rr+135, 510);
    glVertex2d(rr+125, 510);
    glEnd();





    glColor3ub(120, 120, 200);
    circle(2,5,rr+127,501);  /// 1st x+2  1st y+11


    glColor3ub(120, 190, 250);
    glBegin(GL_QUADS);
    glVertex2d(rr+125, 496);      /// 1st x+0  1st y+6
    glVertex2d(rr+130, 496);  /// 2nd x-5  2nd y+6
    glVertex2d(rr+133, 490);    /// 3rd x-2  3rd y-20
    glVertex2d(rr+125, 490);     /// 4th x+0   4th y-20
    glEnd();











///   5th box //////////////

    glColor3ub(220, 20, 60);
    glBegin(GL_POLYGON);



    glVertex2f(rr+160,540);   /////////////////////////////////////////////////////////////////////////
    glVertex2f(rr+150,520);  ////////////////////////////////////////////////////

    glVertex2f(rr+180,520);
    glVertex2f(rr+190,540);

    glEnd();

   // glVertex2f(400,400);



    glColor3ub(220, 20, 60);
    glBegin(GL_POLYGON);



    glVertex2f(rr+150,520);
    glVertex2f(rr+150,480); /////35

    glVertex2f(rr+180,480);   ////
    glVertex2f(rr+180,520);

    glEnd();





    glColor3ub(220, 20, 60);
    glBegin(GL_POLYGON);



    glVertex2f(rr+190,540);
    glVertex2f(rr+180,520);

    glVertex2f(rr+180,480);   ////
    glVertex2f(rr+190,500);  ////

    glEnd();










    glLineWidth(5);
    glBegin(GL_LINES);
    glColor3f(0.0f, 0.0f, 0.0f);


	    ///     Upper Line
    glVertex2f(rr+150, 500);
    glVertex2f(rr+155, 500);













    ///    front   ///
    glColor3ub(220, 20, 60);
    glBegin(GL_POLYGON);
    glVertex2d(rr+180, 480);
    glVertex2d(rr+210, 480);
    glVertex2d(rr+210, 520);
    glVertex2d(rr+180, 520);
    glEnd();




    ///     window side    ///
    glColor3ub(220, 20, 60);
    glBegin(GL_POLYGON);
    glVertex2d(rr+180, 505);
    glVertex2d(rr+200, 505);
    glVertex2d(rr+190, 540);
    glVertex2d(rr+180, 540);
    glEnd();





    // window
    glColor3ub(220, 220, 220);
    glBegin(GL_POLYGON);
    glVertex2d(rr+180, 505);
    glVertex2d(rr+195, 505);
    glVertex2d(rr+190, 525);
    glVertex2d(rr+180, 525);
    glEnd();





    glColor3ub(120, 120, 200);
    circle(2,5,rr+182,516);  /// 1st x+2  1st y+11


    glColor3ub(120, 190, 250);
    glBegin(GL_QUADS);
    glVertex2d(rr+180, 511);      /// 1st x+0  1st y+6
    glVertex2d(rr+188, 511);  /// 2nd x-5  2nd y+6
    glVertex2d(rr+190, 505);    /// 3rd x-2  3rd y-20
    glVertex2d(rr+180, 505);     /// 4th x+0   4th y-20
    glEnd();




/*

    glLineWidth(4);
    glBegin(GL_LINES);
    glColor3f(1, 1, 1);

    glVertex2f(rr+190, 535);
    glVertex2f(rr+180, 555);

    glEnd();



     glBegin(GL_LINES);
    glColor3f(1, 1, 1);

    glVertex2f(rr+180, 555);
    glVertex2f(rr+170, 555);

    glEnd();




    glColor3ub(120, 120, 200);
    circle(2,5,rr+168,555);
*/

}





























void train ()
{



    trainWheel();


///   first box //////////////
    glColor3ub(255, 0, 7);
    glBegin(GL_POLYGON);



    glVertex2f(rr+20,540);   /////////////////////////////////////////////////////////////////////////
    glVertex2f(rr+10,520);  ////////////////////////////////////////////////////

    glVertex2f(rr+40,520);
    glVertex2f(rr+50,540);

    glEnd();

   // glVertex2f(400,400);



    glColor3ub(255, 70, 97);
    glBegin(GL_POLYGON);



    glVertex2f(rr+10,520);
    glVertex2f(rr+10,480); /////

    glVertex2f(rr+40,480);   ////
    glVertex2f(rr+40,520);

    glEnd();





    glColor3ub(155, 170, 197);
    glBegin(GL_POLYGON);



    glVertex2f(rr+50,540);
    glVertex2f(rr+40,520);

    glVertex2f(rr+40,480);   ////
    glVertex2f(rr+50,500);  ////

    glEnd();




    // window
    glColor3ub(220, 220, 220);
    glBegin(GL_POLYGON);
    glVertex2d(rr+20, 490);
    glVertex2d(rr+30, 490);
    glVertex2d(rr+30, 510);
    glVertex2d(rr+20, 510);
    glEnd();












///   2nd box //////////////

    glColor3ub(255, 0, 7);
    glBegin(GL_POLYGON);



    glVertex2f(rr+55,540);   /////////////////////////////////////////////////////////////////////////
    glVertex2f(rr+45,520);  ////////////////////////////////////////////////////

    glVertex2f(rr+75,520);
    glVertex2f(rr+85,540);

    glEnd();

   // glVertex2f(400,400);



    glColor3ub(255, 70, 97);
    glBegin(GL_POLYGON);



    glVertex2f(rr+45,520);
    glVertex2f(rr+45,480); /////35

    glVertex2f(rr+75,480);   ////
    glVertex2f(rr+75,520);

    glEnd();





    glColor3ub(155, 170, 197);
    glBegin(GL_POLYGON);



    glVertex2f(rr+85,540);
    glVertex2f(rr+75,520);

    glVertex2f(rr+75,480);   ////
    glVertex2f(rr+85,500);  ////

    glEnd();





    // window
    glColor3ub(220, 220, 220);
    glBegin(GL_POLYGON);
    glVertex2d(rr+55, 490);
    glVertex2d(rr+65, 490);
    glVertex2d(rr+65, 510);
    glVertex2d(rr+55, 510);
    glEnd();















///   3rd box //////////////

    glColor3ub(255, 0, 7);
    glBegin(GL_POLYGON);



    glVertex2f(rr+90,540);   /////////////////////////////////////////////////////////////////////////
    glVertex2f(rr+80,520);  ////////////////////////////////////////////////////

    glVertex2f(rr+110,520);
    glVertex2f(rr+120,540);

    glEnd();

   // glVertex2f(400,400);



    glColor3ub(255, 70, 97);
    glBegin(GL_POLYGON);



    glVertex2f(rr+80,520);
    glVertex2f(rr+80,480); /////35

    glVertex2f(rr+110,480);   ////
    glVertex2f(rr+110,520);

    glEnd();





    glColor3ub(155, 170, 197);
    glBegin(GL_POLYGON);



    glVertex2f(rr+120,540);
    glVertex2f(rr+110,520);

    glVertex2f(rr+110,480);   ////
    glVertex2f(rr+120,500);  ////

    glEnd();





    // window
    glColor3ub(220, 220, 220);
    glBegin(GL_POLYGON);
    glVertex2d(rr+90, 490);
    glVertex2d(rr+100, 490);
    glVertex2d(rr+100, 510);
    glVertex2d(rr+90, 510);
    glEnd();











///   4th box //////////////

    glColor3ub(255, 0, 7);
    glBegin(GL_POLYGON);



    glVertex2f(rr+125,540);   /////////////////////////////////////////////////////////////////////////
    glVertex2f(rr+115,520);  ////////////////////////////////////////////////////

    glVertex2f(rr+145,520);
    glVertex2f(rr+155,540);

    glEnd();

   // glVertex2f(400,400);



    glColor3ub(255, 70, 97);
    glBegin(GL_POLYGON);



    glVertex2f(rr+115,520);
    glVertex2f(rr+115,480); /////35

    glVertex2f(rr+145,480);   ////
    glVertex2f(rr+145,520);

    glEnd();





    glColor3ub(155, 170, 197);
    glBegin(GL_POLYGON);



    glVertex2f(rr+155,540);
    glVertex2f(rr+145,520);

    glVertex2f(rr+145,480);   ////
    glVertex2f(rr+155,500);  ////

    glEnd();








    // window
    glColor3ub(220, 220, 220);
    glBegin(GL_POLYGON);
    glVertex2d(rr+125, 490);
    glVertex2d(rr+135, 490);
    glVertex2d(rr+135, 510);
    glVertex2d(rr+125, 510);
    glEnd();










///   5th box //////////////

    glColor3ub(220, 20, 60);
    glBegin(GL_POLYGON);



    glVertex2f(rr+160,540);   /////////////////////////////////////////////////////////////////////////
    glVertex2f(rr+150,520);  ////////////////////////////////////////////////////

    glVertex2f(rr+180,520);
    glVertex2f(rr+190,540);

    glEnd();

   // glVertex2f(400,400);



    glColor3ub(220, 20, 60);
    glBegin(GL_POLYGON);



    glVertex2f(rr+150,520);
    glVertex2f(rr+150,480); /////35

    glVertex2f(rr+180,480);   ////
    glVertex2f(rr+180,520);

    glEnd();





    glColor3ub(220, 20, 60);
    glBegin(GL_POLYGON);



    glVertex2f(rr+190,540);
    glVertex2f(rr+180,520);

    glVertex2f(rr+180,480);   ////
    glVertex2f(rr+190,500);  ////

    glEnd();










    glLineWidth(5);
    glBegin(GL_LINES);
    glColor3f(0.0f, 0.0f, 0.0f);


	    ///     Upper Line
    glVertex2f(rr+150, 500);
    glVertex2f(rr+155, 500);













    ///    front   ///
    glColor3ub(220, 20, 60);
    glBegin(GL_POLYGON);
    glVertex2d(rr+180, 480);
    glVertex2d(rr+210, 480);
    glVertex2d(rr+210, 520);
    glVertex2d(rr+180, 520);
    glEnd();




    ///     window side    ///
    glColor3ub(220, 20, 60);
    glBegin(GL_POLYGON);
    glVertex2d(rr+180, 505);
    glVertex2d(rr+200, 505);
    glVertex2d(rr+190, 540);
    glVertex2d(rr+180, 540);
    glEnd();





    // window
    glColor3ub(220, 220, 220);
    glBegin(GL_POLYGON);
    glVertex2d(rr+180, 505);
    glVertex2d(rr+195, 505);
    glVertex2d(rr+190, 525);
    glVertex2d(rr+180, 525);
    glEnd();








}





void stars()
{
    glColor3ub(246, 241, 213);
    circle(1,2,533.5,700);

    glColor3ub(246, 241, 213);
    circle(1,2,553.5,730);


    glColor3ub(246, 241, 213);
    circle(1,2,503.5,730);




    glColor3ub(246, 241, 213);
    circle(1,2,333.5,700);

    glColor3ub(246, 241, 213);
    circle(1,2,353.5,730);


    glColor3ub(246, 241, 213);
    circle(1,2,203.5,730);


    glColor3ub(246, 241, 213);
    circle(1,2,253.5,730);

    glColor3ub(246, 241, 213);
    circle(1,2,273.5,650);

        glColor3ub(246, 241, 213);
    circle(1,2,73.5,650);
        glColor3ub(246, 241, 213);
    circle(1,2,573.5,650);
        glColor3ub(246, 241, 213);
    circle(1,2,197.5,660);

            glColor3ub(246, 241, 213);
    circle(1,2,497.5,660);
                glColor3ub(246, 241, 213);
    circle(1,2,650.5,730);


                    glColor3ub(246, 241, 213);
    circle(1,2,655.5,630);

                        glColor3ub(246, 241, 213);
    circle(1,2,5.5,630);

                        glColor3ub(246, 241, 213);
    circle(1,2,15.5,730);

            glColor3ub(246, 241, 213);
    circle(1,2,735.5,700);


            glColor3ub(246, 241, 213);
    circle(1,2,625.5,700);


    glColor3ub(246, 241, 213);
    circle(1,2,783.5,730);



        glColor3ub(246, 241, 213);
    circle(1,2,133.5,700);

    glColor3ub(246, 241, 213);
    circle(1,2,153.5,730);


    glColor3ub(246, 241, 213);
    circle(1,2,53.5,730);








    glColor3ub(246, 241, 213);
    circle(1,2,683.5,700);

    glColor3ub(246, 241, 213);
    circle(1,2,603.5,630);


    glColor3ub(246, 241, 213);
    circle(1,2,753.5,710);










}






void handleKeypress(unsigned char key, int x, int y)
{


    switch (key)
    {

    case 110:
        {
            f=1;
            break;
        }




    case 100:
        f=0;


    //case 27:
        //exit(0);


    }




}










void display ()
{
    glClear(GL_COLOR_BUFFER_BIT);





    glBegin(GL_QUADS);

glColor3ub(255, 255, 147);


    glVertex2f(0,100);

  //  glColor3ub(238, 75, 43);

    glVertex2f(800,100);

glColor3ub(250, 95, 85);



    glVertex2f(800,800);
    glVertex2f(0,800);


    glEnd();

















    river();

    sequenceOfTree();


    boats();



    road();

    steetLight();



    cars();

    railTrack();


    train();


    houseTree();


    secondHouse();


    house();

    turbain();









    glColor3ub(253, 183, 77);    ///.........S U N.....................///
    circle(18,36,400,705);






    clouds();










    //darkSky();










if(f==1)
{






    darkSky();



    nightSequenceOfTree ();




    nightRiver();



    railTrack();


    nightTrain();


    NightTurbain();

    glColor3ub(246, 241, 213);    ///.........MOON.....................///
    circle(18,36,400,705);




    nightBird();

stars();

    darkClouds ();


    NightBoats();

    NightSteetLight ();

    NightRoad ();


    NightSecondHouse();



    nightCars();



    NightHouseTree();



    NightHouse();


///    ///////////////////////////////////////////////////////////////////////////////





}




//    750/780


    if(hw>= 755)
        hw = hw - 0.10;
    else
        hw = 780;



    if(lw>= 750)
        lw = lw - 0.10;
    else
        lw = 775;


    if(dd<= 800)
        dd = dd + 0.2;
    else
        dd = -140;




    if(pp<= 800)
        pp = pp + 0.5;
    else
        pp = -50;




    if(vv<= 800)
        vv = vv + 0.2;
    else
        vv = -50;




    if(p<= 800)
        p = p + 0.1;
    else
        p = -10;




    if(m<= 800)
        m = m + 0.2;
    else
        m = -10;



    if(nn<= 800)
        nn = nn + 0.3;
    else
        nn = -100;




    if(mm<= 800)
        mm = mm + 0.4;
    else
        mm = -40;



    if(rr<= 800)
        rr = rr + 0.6;
    else
        rr = -140;



    if(angle<= 360)
        angle = angle + 0.1;
    else
        angle = 0;







    glutPostRedisplay();
    glutSwapBuffers();

    glFlush();








}



void handleMouse(int button, int state, int x, int y)
{

if (button== GLUT_LEFT_BUTTON)
    system("pause");

if (button== GLUT_RIGHT_BUTTON)
    exit(0);

glutPostRedisplay();

}









int main (int argc, char** argv)
{
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(1450, 750);
    glutInitWindowPosition(50, 10);
    glutCreateWindow("Village View");
    myInit();

    glutDisplayFunc(display);

    glutKeyboardFunc(handleKeypress);
    glutMouseFunc(handleMouse);

    glutMainLoop();
}















