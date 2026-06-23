package com.example.cplusplusnoandroidcompose

class AudioManager {

    private var handler: Long=0;

    init {
        handler = criarAudiomanger()
    }

    companion object{
        init {
            System.loadLibrary("cplusplusnoandroidcompose")
        }

    }
    fun audiomanerClicado(){
        teclaclicada(handler);
    }
    fun  audiomangerasolto(){
        teclaliberada(handler);
    }
    fun criarAudiomanger1():Long{
        handler= criarAudiomanger();
        return handler;
    }
    fun detruirAudiomanager(){
        detruirAudiomanager(handler);
    }
    fun definirSeneoid(){
        definirSeneoid(handler);
    }
    fun definirondaQuadrada(){
        definirondaQuadrada(handler);
    }
    fun definirondaSerra(){
        definirondaSerra(handler);
    }
    external  fun detruirAudiomanager(ptAudimanger: Long)
    external  fun  definirSeneoid(ptAudimanger: Long)
    external  fun  definirondaQuadrada(ptAudimanger: Long)
    external  fun  definirondaSerra(ptAudimanger: Long)
    external  fun  teclaclicada(ptAudimanger: Long)
    external  fun teclaliberada(ptAudimanger: Long)
     external  fun  criarAudiomanger():Long
}