# Atividade 08 - Funções em C

Este repositório contém quatro programas desenvolvidos em linguagem C com o objetivo de praticar a modularização de código por meio do uso de funções, estruturas condicionais e laços de repetição.

**Autor:** Felipe Pontes

---

## 📋 Arquivos do Projeto

### 1. Calculadora Geométrica (`Atividade_08_Funcoes_Calculadora_FelipePontes.c`)
Calcula a área de diferentes figuras geométricas com base na escolha do usuário através de um menu interativo.
* **Funções implementadas:**
  * `areaCirculo(float raio)`: Calcula a área de um círculo ($\pi \times r^2$, utilizando $\pi = 3.14159$).
  * `areaRetangulo(float base, float altura)`: Calcula a área de um retângulo ($\text{base} \times \text{altura}$).
  * `areaTriangulo(float base, float altura)`: Calcula a área de um triângulo ($\frac{\text{base} \times \text{altura}}{2}$).

### 2. Cálculo de Fatorial (`Atividade_08_Funcoes_Fatorial_FelipePontes.c`)
Solicita um número inteiro ao usuário e calcula o seu fatorial ($n!$). Inclui validação para impedir o cálculo com números negativos.
* **Funções implementadas:**
  * `calcularFatorial(int n)`: Utiliza um laço `for` para calcular e retornar o fatorial de $n$.

### 3. Conversor de Temperatura (`Atividade_08_Funcoes_Temperatura_FelipePontes.c`)
Lê uma temperatura em graus Fahrenheit ($^\circ\text{F}$) e exibe o valor convertido para graus Celsius ($^\circ\text{C}$).
* **Fórmula utilizada:** $C = \frac{(F - 32) \times 5}{9}$

### 4. Validador e Classificador de Triângulos (`Atividade_08_Funcoes_Triangulo_FelipePontes.c`)
Recebe as medidas de três lados, verifica se elas podem formar um triângulo válido e, caso positivo, classifica-o quanto aos seus lados.
* **Funções implementadas:**
  * `eTrianguloValido(float a, float b, float c)`: Retorna `true` ou `false` verificando a condição de existência de um triângulo (a soma de dois lados deve ser sempre maior que o terceiro lado).
  * `classificarTriangulo(float a, float b, float c)`: Identifica e exibe se o triângulo é **Equilátero** (três lados iguais), **Isósceles** (dois lados iguais) ou **Escaleno** (três lados diferentes).

---

## 🚀 Como Compilar e Executar

Para rodar os programas localmente, você precisará de um compilador C instalado (como o **GCC**).

1. Abra o terminal na pasta onde os arquivos estão salvos.
2. Compile o arquivo desejado usando o comando `gcc`:

```bash
# Exemplo com a Calculadora Geométrica:
gcc Atividade_08_Funcoes_Calculadora_FelipePontes.c -o calculadora
```

3. Execute o programa gerado:

```bash
# No Linux ou macOS:
./calculadora

# No Windows:
calculadora.exe
```

*(Repita o processo substituindo o nome do arquivo `.c` e o nome de saída após o `-o` para testar os outros exercícios).*

---

## 🛠️ Tecnologias Utilizadas

* **Linguagem:** C
* **Bibliotecas padrão:** `<stdio.h>` e `<stdbool.h>`