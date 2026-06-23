//
// Created by ramon on 22/06/2026.
//

#ifndef CPLUSPLUSNOANDROIDCOMPOSE_FILAASINCRONA_H
#define CPLUSPLUSNOANDROIDCOMPOSE_FILAASINCRONA_H
#include <atomic>
#include <queue>
#include <mutex>
template<class T>
struct No{
    No<T>* Prosimo= nullptr;
    T valor;
};

template<  class T >
class FilaAsincrona {
public :

FilaAsincrona(){

};
~FilaAsincrona(){
    if(header!= nullptr){
        No<T>* auxliar;
        do{
            auxliar=header->Prosimo;
            delete header;
            header=auxliar;
        } while (auxliar);
    }


};
void  push(T valor){
    mutex.lock();
    No<T>* no = new No<T>();
    no->valor=valor;
    no->Prosimo= nullptr;
    if(header == nullptr){
        header=no;
        no->Prosimo= nullptr;
        calda=no;
        mutex.unlock();
        return;
    }
    calda->Prosimo=no;
    calda=no;

    mutex.unlock();
    return;


};
T pop(){
    T valorauxiliar;
    mutex.lock();
   if(header== nullptr){
       mutex.unlock();
       return T{};
   }
   No<T>* auxiliar;
   auxiliar=header;
   header=auxiliar->Prosimo;
   valorauxiliar=auxiliar->valor;
   delete auxiliar;
   mutex.unlock();
   return  valorauxiliar;

};
bool isEmpt(){
    mutex.lock();
    if(header== nullptr){
        mutex.unlock();
        return true;
    }
    else {
        mutex.unlock();
        return false;}

};


private :
 std::mutex mutex = std::mutex();
    No<T>* header=nullptr;
    No<T>* calda= nullptr;
};


#endif //CPLUSPLUSNOANDROIDCOMPOSE_FILAASINCRONA_H
