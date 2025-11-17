#include <iostream>
#include <string>

class IReproduzMusica {
public:
    virtual void tocarMusica() = 0;
};
 
class IReproduzVideo {
public:
    virtual void passarVideo() = 0;
};
 
class IGravaAudio {
public:
    virtual void gravarAudio() = 0;
};
 
class PlayerMusica : public IReproduzMusica {
public:
    void tocarMusica() override {
        std::cout << "Tocando musica...\n";
    }
};
 
class GravadorAudio : public IGravaAudio {
public:
    void gravarAudio() override {
        std::cout << "Gravando audio...\n";
    }
};

class PassarVideo : public IReproduzVideo {
public:
    void passarVideo() override {
        std::cout << "Passando video...\n";
    }
};

int main(){
    PlayerMusica playerMusic1;
    GravadorAudio gravadorAud1;
    PassarVideo passarVid1;

    playerMusic1.tocarMusica();
    gravadorAud1.gravarAudio();
    passarVid1.passarVideo();

    return 0;
}