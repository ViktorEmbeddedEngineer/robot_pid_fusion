#ifndef CONFIG_H
#define CONFIG_H

/********* PIN CONFIG *********/
#define ENA 5
#define IN1 8
#define IN2 9
#define ENB 6
#define IN3 10
#define IN4 11

#define ENC_L 2     // interrupt 0
#define ENC_R 3     // interrupt 1

#define TRIG_PIN 12
#define ECHO_PIN 13

/********* ROBOT PARAM *********/
#define WHEEL_RADIUS 0.032     // m
#define WHEEL_BASE   0.15      // m
#define PPR          20         // pulse per revolution

/********* PID SPEED *********/
#define KP_SPEED 1.2
#define KI_SPEED 0.05
#define KD_SPEED 0.01

/********* PID HEADING *********/
#define KP_HEADING 2.0
#define KI_HEADING 0.0
#define KD_HEADING 0.2

/********* LOOP *********/
#define CONTROL_DT 0.01   // 10 ms

#endif
