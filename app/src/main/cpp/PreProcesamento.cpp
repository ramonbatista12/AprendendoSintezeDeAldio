//
// Created by ramon on 22/06/2026.
//

#include "PreProcesamento.h"

Bufer<500> PreProcesamento::montarSenoid() {
    Bufer<500> bufer = Bufer<500>{};
    for(int i=0;i<500;i++){
        float base =2*M_PI*frequencia*(i/amostragem);
        float ondabase;

        bufer.bufer[i]=0.05* sinf(ondabase)+(2.0f*sinf(base)/2.0f)+(3.0f*sinf(3.0f*base)/3.0f)+(4.0f*sinf(4.0f*base)/4.0f);

    }
    return  bufer;
}

Bufer<500> PreProcesamento::montarOndaQuadrada() {
    Bufer<500> bufer = Bufer<500>{};
    for(int i=0;i<500;i++){
        auto seno=0.05* sinf(2*M_PI*frequencia*(i/amostragem));
        if(seno<=-0.5) bufer.bufer[i]=-1.0;
        if(seno>=0.5) bufer.bufer[i]=1.0;

    }
    return  bufer;

}

Bufer<500> PreProcesamento::montarondaSerra(){
    Bufer<500> bufer = Bufer<500>{};
    for(int i=0;i<500;i++){
        auto seno=0.05* sinf(2*M_PI*frequencia*(i/amostragem));
        if(seno<=-0.5) bufer.bufer[i]=-1.0;
        if(seno>=0.5) bufer.bufer[i]=1.0;

    }
    return  bufer;

}

Bufer<500> PreProcesamento::geteonda(uint8_t estado) {
    switch (estado) {
        case 1 : return montarSenoid();
        case 2 : return montarOndaQuadrada();
        case 3 : return montarondaSerra();
        default: return Bufer<500>{};
    }

};