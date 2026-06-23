//
// Created by ramon on 22/06/2026.
//

#ifndef CPLUSPLUSNOANDROIDCOMPOSE_AUDIOMANAGER_H
#define CPLUSPLUSNOANDROIDCOMPOSE_AUDIOMANAGER_H
#endif //CPLUSPLUSNOANDROIDCOMPOSE_AUDIOMANAGER_H
#include <thread>
#include <atomic>
#include "aaudio/AAudio.h"
#include "FilaAsincrona.h"
#include "BufferAudio.h"
#include "PreProcesamento.h"
class AudioManager {
public :
enum class Mensagems : char {
    DEFINIR_ONDA_COMO_SENOID=0x1,
    DEFINIR_ONDA_COMO_QUADRADA_=0x2,
    DEFINIR_ONDA_COMO_TRIANGULAR=0x3,
    ONDA_ESTASENDO_TOCADA=0x4,
    ONDA_FOILIBERADA=0x5,
    FINALIZAR=0x50

};

AudioManager();
bool criado=false;
void postMensage(char m);
void finalizarGerenciador();
private :
AAudioStream* pt_streamDeaudio;
PreProcesamento* pt_preprocesamenro;
FilaAsincrona<char> filadeMensagem=FilaAsincrona<char>();
std::thread treadLoopAudioProcessamento;
bool createAudioStream();
void loopDeAudio();

};




