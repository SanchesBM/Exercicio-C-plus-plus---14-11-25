#include <iostream>
#include <string>
#include <vector>

class Cartao {
public:
    virtual bool autorizar(float valor) = 0;
};
 
class CartaoCredito : public Cartao {
public:
    float limite;
 
    CartaoCredito(float _limite) {
        limite = _limite;
    }
 
    bool autorizar(float valor) override {
        return valor <= limite;
    }
};
 
class CartaoDebito : public Cartao {
public:
    float saldo;
 
    CartaoDebito(float _saldo) {
        saldo = _saldo;
    }
 
    bool autorizar(float valor) override {
        return valor <= saldo;
    }
};

int main(){
    CartaoCredito cartaoC1(1000);
    CartaoDebito cartaoD1(300);

    std::cout <<"200 consegue autorizar no cartao de credito: " <<(cartaoC1.autorizar(200) ? "Sim" : "Nao, seu pobre") <<std::endl;
    std::cout <<"200 consegue autorizar no cartao de debito: " <<(cartaoD1.autorizar(200) ? "Sim" : "Nao, seu pobre") <<std::endl;
    std::cout <<"400 consegue autorizar no cartao de debito: " <<(cartaoD1.autorizar(400) ? "Sim" : "Nao, seu pobre") <<std::endl;

    return 0;
}