#include <iostream>


class Frete {
public:
    virtual float calcular() = 0;
};
 
class FreteNormal : public Frete {
public:
    float calcular() override {
        return 10;
    }
};
 
class FreteExpresso : public Frete {
public:
    float calcular() override {
        return 20;
    }
};
 
class Pedido {
public:
    Frete* frete;
 
    Pedido(Frete* _frete) {
        frete = _frete;
    }
 
    float valorFrete() {
        return frete->calcular();
    }
};

int main() {
    FreteNormal normal;
    FreteExpresso expresso;

    Pedido pedido1(&normal);
    Pedido pedido2(&expresso);

    std::cout << "Frete pedido1: " << pedido1.valorFrete() <<std::endl;
    std::cout << "Frete pedido2: " << pedido2.valorFrete() <<std::endl;

    return 0;
}
