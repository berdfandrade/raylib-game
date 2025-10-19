#!/bin/bash

# Cria a pasta build se não existir
mkdir -p build

# Compilação
g++ src/main.cpp src/entities/Entity.cpp -Iinclude -o build/main -lraylib -lGL -lm -lpthread -ldl -lrt -lX11

# Executa o jogo
./build/main