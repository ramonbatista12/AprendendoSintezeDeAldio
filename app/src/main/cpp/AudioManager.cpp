//
// Created by ramon on 22/06/2026.
//

#include "AudioManager.h"
#include <android/log.h>
#include <android/log_macros.h>
void AudioManager::postMensage(char m) {
  this->filadeMensagem.push(m);
};

AudioManager::AudioManager() {
   auto result_createUdioMangar= this->createAudioStream();
   if(result_createUdioMangar){
       this->pt_preprocesamenro= new PreProcesamento();
       this->treadLoopAudioProcessamento=std::thread(&AudioManager::loopDeAudio,this);
       this->criado= true;
       __android_log_print(ANDROID_LOG_INFO,"AudioManager","criado com sucesso");
       return;
   }
    __android_log_print(ANDROID_LOG_INFO,"AudioManager","nao foi criado ");

};

void AudioManager::finalizarGerenciador() {
    postMensage((char)Mensagems::FINALIZAR);
    this->treadLoopAudioProcessamento.join();
};

void AudioManager::loopDeAudio() {
  bool rodando =true;
  bool  tocando=false;
  PreProcesamento::Onda estado= PreProcesamento::Onda::senoid;
    while (rodando){
        if(!this->filadeMensagem.isEmpt()){
            switch (filadeMensagem.pop()) {
                case (char) Mensagems::DEFINIR_ONDA_COMO_QUADRADA_:{
                    estado=PreProcesamento::Onda::quadrada;
                }
                    break;
                case (char) Mensagems::DEFINIR_ONDA_COMO_SENOID:{
                    estado=PreProcesamento::Onda::senoid;

                }
                    break;


                case (char) Mensagems::FINALIZAR :{
                    rodando= false;
                }
                    break;
                case (char) Mensagems::ONDA_ESTASENDO_TOCADA :{
                    tocando= true;
                    __android_log_print(ANDROID_LOG_INFO,"AudioManager","tocando");
                }
                    break;
                case (char) Mensagems::ONDA_FOILIBERADA:{
                    tocando= false;
                    __android_log_print(ANDROID_LOG_INFO,"AudioManager","liberado");
                }
                    break;
            }
        }
        else{
            if(tocando){
                auto buferr= this->pt_preprocesamenro->geteonda((uint8_t)estado);
                AAudioStream_write(this->pt_streamDeaudio,reinterpret_cast<void *>(buferr.bufer),buferr.tamnho,1000);
            }

        }
    }
};

bool AudioManager::createAudioStream() {
    AAudioStreamBuilder* builder;
    aaudio_result_t  resultadoCriacaoBuilder= AAudio_createStreamBuilder(&builder);
    if(resultadoCriacaoBuilder!=AAUDIO_OK) return false;
    AAudioStreamBuilder_setDeviceId(builder,AAUDIO_UNSPECIFIED);
    AAudioStreamBuilder_setDirection(builder,AAUDIO_DIRECTION_OUTPUT);
    AAudioStreamBuilder_setSampleRate(builder,44100);
    AAudioStreamBuilder_setFormat(builder,AAUDIO_FORMAT_PCM_FLOAT);
    AAudioStreamBuilder_setBufferCapacityInFrames(builder, 500);
    aaudio_result_t  resultadocriacao_steram= AAudioStreamBuilder_openStream(builder,&this->pt_streamDeaudio);
    if(resultadoCriacaoBuilder!=AAUDIO_OK) {delete builder; return false;}
    AAudioStream_requestStart(this->pt_streamDeaudio);
    delete builder;
       return true;
}