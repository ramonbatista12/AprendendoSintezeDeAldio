#include "jni.h"
#include <string>
#include <sstream>
#include "aaudio/AAudio.h"
#include "AudioManager.h"
#include <android/log.h>
extern "C"
JNIEXPORT jstring JNICALL

Java_com_example_cplusplusnoandroidcompose_MainActivity_somar(JNIEnv* jniEnv,jobject objeto,jint a1,jint b1){

    int soma =a1+b1;
    std::stringstream mensagem;
    mensagem<<"Eu  realizei uma soma dentro de uma funcao esterna do c++ e esi ela no jet pack compose"
            <<soma;
    std::string strings = mensagem.str();
    return jniEnv->NewStringUTF(strings.c_str());

};









// Write C++ code here.
//
// Do not forget to dynamically load the C++ library into your application.
//
// For instance,
//
// In MainActivity.java:
//    static {
//       System.loadLibrary("cplusplusnoandroidcompose");
//    }
//
// Or, in MainActivity.kt:
//    companion object {
//      init {
//         System.loadLibrary("cplusplusnoandroidcompose")
//      }
//    }

extern "C"
JNIEXPORT jlong JNICALL
Java_com_example_cplusplusnoandroidcompose_AudioManager_criarAudiomanger(JNIEnv *env, jobject thiz) {
    AudioManager* adioMange= new AudioManager();
    if(adioMange->criado) return
    reinterpret_cast<jlong>(adioMange);
    else {
        delete adioMange;
        return 0;
    }
}

extern "C"
JNIEXPORT void JNICALL
Java_com_example_cplusplusnoandroidcompose_AudioManager_detruirAudiomanager(JNIEnv *env,
                                                                            jobject thiz,
                                                                            jlong ptAudimanger) {

    AudioManager* manger=reinterpret_cast<AudioManager*>(ptAudimanger);
    delete manger;
}
extern "C"
JNIEXPORT void JNICALL
Java_com_example_cplusplusnoandroidcompose_AudioManager_definirSeneoid(JNIEnv *env, jobject thiz,
                                                                       jlong pt_audimanger) {
    AudioManager* manger=reinterpret_cast<AudioManager*>(pt_audimanger);
    manger->postMensage((char )AudioManager::Mensagems::DEFINIR_ONDA_COMO_SENOID);
}
extern "C"
JNIEXPORT void JNICALL
Java_com_example_cplusplusnoandroidcompose_AudioManager_definirondaQuadrada(JNIEnv *env,
                                                                            jobject thiz,
                                                                            jlong pt_audimanger) {
    AudioManager* manger=reinterpret_cast<AudioManager*>(pt_audimanger);
    manger->postMensage((char )AudioManager::Mensagems::DEFINIR_ONDA_COMO_QUADRADA_);
}
extern "C"
JNIEXPORT void JNICALL
Java_com_example_cplusplusnoandroidcompose_AudioManager_definirondaSerra(JNIEnv *env, jobject thiz,
                                                                         jlong pt_audimanger) {
    AudioManager* manger=reinterpret_cast<AudioManager*>(pt_audimanger);
    manger->postMensage((char )AudioManager::Mensagems::DEFINIR_ONDA_COMO_TRIANGULAR);
}
extern "C"
JNIEXPORT void JNICALL
Java_com_example_cplusplusnoandroidcompose_AudioManager_teclaclicada(JNIEnv *env, jobject thiz,
                                                                     jlong pt_audimanger) {
    __android_log_print(ANDROID_LOG_INFO,"AudioManager","teclaclicada na jni");
    AudioManager* manger=reinterpret_cast<AudioManager*>(pt_audimanger);
    manger->postMensage((char )AudioManager::Mensagems::ONDA_ESTASENDO_TOCADA);
}
extern "C"
JNIEXPORT void JNICALL
Java_com_example_cplusplusnoandroidcompose_AudioManager_teclaliberada(JNIEnv *env, jobject thiz,
                                                                      jlong pt_audimanger) {
    AudioManager* manger=reinterpret_cast<AudioManager*>(pt_audimanger);
    manger->postMensage((char )AudioManager::Mensagems::ONDA_FOILIBERADA);
}