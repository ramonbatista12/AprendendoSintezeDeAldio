//
// Created by ramon on 22/06/2026.
//

#ifndef CPLUSPLUSNOANDROIDCOMPOSE_PREPROCESAMENTO_H
#define CPLUSPLUSNOANDROIDCOMPOSE_PREPROCESAMENTO_H
#include <math.h>
#include "BufferAudio.h"


class PreProcesamento {
public:
    Bufer<500> montarSenoid();
    Bufer<500> montarOndaQuadrada();
    Bufer<500> montarondaSerra();
    Bufer<500> geteonda(uint8_t estado);
   enum  class Onda: uint8_t {
       senoid=1,quadrada=2,serra=3
   };
private :
    float  ataque= 0.1;
    float  sutem=0.5;
    float  frequencia=293.66;
    float andulo= 2*M_PI;
    float amostragem=44100.0;
    float faze=0.0;
    short tamnhoBufffer=500;

};


#endif //CPLUSPLUSNOANDROIDCOMPOSE_PREPROCESAMENTO_H
