#include <iostream>
#include <string>
#include <vector>

class Usuario {
public:
    std::string nome;
    int idade;

    Usuario(std::string _nome, int _idade) {
        nome = _nome;
        idade = _idade;
    }
};

class CadastroUsuario {
public:
    std::vector<Usuario> usuarios;

    void cadastrar(Usuario _usuario) {
        usuarios.push_back(_usuario);
        std::cout <<"Usuário cadastrado: " <<_usuario.nome <<std::endl;
    }
};

class EmailService {
public:
    void enviarBoasVindas(Usuario _usuario) {
        std::cout <<"Enviando e-mail de boas-vindas para " <<_usuario.nome <<std::endl;
    }
};

class RelatorioService {
public:
    void gerarRelatorio(std::vector<Usuario> usuarios) {
        std::cout <<"\nRelatório de Usuários: \n";
        for (Usuario u : usuarios) {
            std::cout <<"Nome: " <<u.nome <<"\nIdade: " <<u.idade <<"\n" <<std::endl;
        }
    }
};

class UsuarioService {
public:
    CadastroUsuario cadastro;
    EmailService email;
    RelatorioService relatorio;

    void cadastrarUsuario(std:: string nome, int idade) {
        Usuario _usuario(nome, idade);
        cadastro.cadastrar(_usuario);
        email.enviarBoasVindas(_usuario);
    }

    void gerarRelatorio() {
        relatorio.gerarRelatorio(cadastro.usuarios);
    }
};

int main() {
    UsuarioService service;

    service.cadastrarUsuario("Ana", 25);
    service.cadastrarUsuario("Carlos", 30);

    service.gerarRelatorio();

    return 0;
}
