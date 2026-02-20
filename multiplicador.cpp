#include <iostream>//padrão não mudar - Cleber

int main() {//padrão não mudar
    int num1, num2, soma;// criando 3 variaveis inteiras

    std::cout << "Digite o primeiro número: ";//informando para digitar 21 numero
    std::cin >> num1;

    std::cout << "Digite o segundo número: ";
    std::cin >> num2;

    soma = num1 * num2;

    std::cout << "O produto  é: " << soma << std::endl;

    return 0;
}
