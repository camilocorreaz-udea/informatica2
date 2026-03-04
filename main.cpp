#include <iostream>

bool esPrimo(int n) {
    if (n <= 1) return false;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return false;
    }
    return true;
}

void ejercicio19() {
    int n;
    std::cout << "Ingrese un numero: ";
    std::cin >> n;

    if (esPrimo(n)) {
        std::cout << n << " es un numero primo." << std::endl;
    } else {
        std::cout << n << " NO es un numero primo." << std::endl;
    }
}

void ejercicio21() {
    char c;
    std::cout << "Ingrese un caracter: ";
    std::cin >> c;

    if (c >= 'A' && c <= 'Z') {
        c = c + 32;
        std::cout << "Letra convertida: " << c << std::endl;
    } else if (c >= 'a' && c <= 'z') {
        c = c - 32;
        std::cout << "Letra convertida: " << c << std::endl;
    } else {
        std::cout << "El caracter ingresado no es una letra" << std::endl;
    }
}

int gcd(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

int lcm(int a, int b) {
    if (a == 0 || b == 0) return 0;
    return (a / gcd(a, b)) * b;
}

void ejercicio23() {
    int a, b;
    std::cout << "Ingrese dos numeros: ";
    std::cin >> a >> b;
    std::cout << "El MCM de " << a << " y " << b << " es: " << lcm(a, b) << std::endl;


}


void ejercicio25() {
    int n, count = 0;
    std::cout << "Ingrese un numero: ";
    std::cin >> n;

    int temp = (n < 0) ? -n : n;

    if (temp == 0) {
        count = 1;
    } else {
        while (temp > 0) {
            temp /= 10;
            count++;
        }
    }

    std::cout << n << " tiene " << count << " digitos." << std::endl;
}

void ejercicio27() {
    double a, b;
    char op;

    std::cin >> a >> op >> b;

    switch (op) {
    case '+':
        std::cout << a << "+" << b << "=" << (a + b) << std::endl;
        break;
    case '-':
        std::cout << a << "-" << b << "=" << (a - b) << std::endl;
        break;
    case '*':
        std::cout << a << "*" << b << "=" << (a * b) << std::endl;
        break;
    case '/':
        if (b != 0) {
            std::cout << a << "/" << b << "=" << (a / b) << std::endl;
        } else {
            std::cout << "Error: Division por cero" << std::endl;
        }
        break;
    default:
        std::cout << "Operacion no valida" << std::endl;
        break;
    }
}

void ejercicio29() {
    int low = 0;
    int high = 100;
    int guess;
    char choice;

    while (true) {
        guess = low + (high - low) / 2;
        std::cout << "Es " << guess << "? (>, <, =): ";
        std::cin >> choice;

        if (choice == '=') {
            std::cout << "Adivinado!" << std::endl;
            break;
        } else if (choice == '>') {
            high = guess - 1;
        } else if (choice == '<') {
            low = guess + 1;
        } else {
            std::cout << "Entrada invalida. Por favor, usa >, < o =." << std::endl;
        }
    }
}

int main() {
    ejercicio19();
    //ejercicio21();
    //ejercicio23();
    //ejercicio25();
    //ejercicio27();
    //ejercicio29();
    return 0;
}
