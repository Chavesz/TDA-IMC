# TDA - Sequência, Condicional e Repetição

Projeto da disciplina TDA sobre **Controle de Fluxo em Linguagem C**.

## 🎯 Tema

Este projeto demonstra os três principais pilares do controle de fluxo:

- **Sequência**
- **Condicional (if / else)**
- **Repetição (while)**

## 📌 Descrição

O programa é uma **Calculadora de IMC** que:

1. Recebe peso e altura do usuário.  
2. Calcula o IMC.  
3. Utiliza condicionais para determinar a categoria.  
4. Pergunta ao usuário se deseja repetir o processo.

## 🧠 Conceitos utilizados

- Entrada e saída (`scanf` e `printf`)
- Operações matemáticas
- Estrutura condicional `if / else if / else`
- Loop `while`
- Variáveis simples

## 💻 Como executar

### 🚀 Forma mais fácil (Recomendado para apresentação)

**Duplo clique em `executar.bat`** - Abre o programa em uma janela própria!

Ou duplo clique em `imc.exe` ou `imc_visual.exe` (se já estiver compilado).

### 📋 Pré-requisitos

Você precisa ter um compilador C instalado. Opções:

1. **MinGW-w64** (recomendado para Windows):
   - Baixe em: https://www.mingw-w64.org/downloads/
   - Ou instale via Chocolatey: `choco install mingw`
   - Ou via MSYS2: https://www.msys2.org/

2. **Visual Studio** (com C/C++):
   - Instale o Visual Studio Community com a carga de trabalho "Desenvolvimento para Desktop com C++"

### 🔨 Compilação e Execução

#### Windows - Versão Simples:

```bash
# Compilar
gcc imc.c -o imc.exe

# Executar (duplo clique no arquivo ou)
.\imc.exe
```

#### Windows - Versão Visual (com formatação melhorada):

```bash
# Compilar
gcc imc_visual.c -o imc_visual.exe

# Executar (duplo clique no arquivo ou)
.\imc_visual.exe
```

**Ou simplesmente:** Duplo clique em `compilar_visual.bat` para compilar e executar automaticamente!

#### Linux/Mac:

```bash
# Compilar
gcc imc.c -o imc

# Executar
./imc
```

### 📺 Para apresentar o projeto:

1. **Duplo clique em `executar.bat`** - Abre em uma janela própria
2. **Ou duplo clique em `imc_visual.exe`** - Versão com interface mais bonita
3. **Ou crie um atalho na área de trabalho** para facilitar o acesso

### Exemplo de uso:

```
========================================
    CALCULADORA DE IMC - TDA
========================================

Digite seu peso (kg): 70
Digite sua altura (m): 1.75

----------------------------------------
           RESULTADO
----------------------------------------
Peso: 70.00 kg
Altura: 1.75 m
IMC: 22.86
----------------------------------------
Categoria: Peso normal
----------------------------------------

Deseja calcular novamente? (s/n): s
```

## 🎥 Vídeo explicativo

(link do vídeo aqui)

## 👤 Autores

- Kauã Chaves  
- (Nome do colega)

