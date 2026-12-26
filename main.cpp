#include <iostream>
class Pilha { int v[100]; int topo=0; public:
  void push(int x){ if(topo<100) v[topo++]=x; }
  int pop(){ return topo? v[--topo] : -1; } bool vazia(){ return topo==0; } };
class Fila { int v[100]; int ini=0,fim=0; public:
  void enqueue(int x){ if(fim<100) v[fim++]=x; }
  int dequeue(){ return ini<fim? v[ini++] : -1; } bool vazia(){ return ini>=fim; } };
int main(){ Pilha p; p.push(10); p.push(20); std::cout<<"Pilha pop: "<<p.pop()<<"\n";
  Fila f; f.enqueue(1); f.enqueue(2); std::cout<<"Fila dequeue: "<<f.dequeue()<<"\n"; }
