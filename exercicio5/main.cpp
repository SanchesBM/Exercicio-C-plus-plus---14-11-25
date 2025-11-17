#include <iostream>
#include <string>
 
class INotificador {
public:
    virtual void enviar(std::string msg) = 0;
};
 
class EmailService : public INotificador {
public:
    void enviar(std::string msg) override {
        std::cout << "Email enviado: " << msg <<std::endl;
    }
};
 
class SmsService : public INotificador {
public:
    void enviar(std::string msg) override {
        std::cout << "SMS enviado: " << msg <<std::endl;
    }
};
 
class NotificacaoService {
public:
    INotificador* notificador;
 
    NotificacaoService(INotificador* _notificador) {
        notificador = _notificador;
    }
 
    void notificar(std::string msg) {
        notificador->enviar(msg);
    }
};

int main(){
    EmailService email1;
    SmsService sms1;
   
    NotificacaoService notificacao1(&email1);
    NotificacaoService notificacao2(&sms1);

    notificacao1.notificar("Bem vindo");
    notificacao2.notificar("Seu codigo de validacao eh 1234");

    return 0;
}