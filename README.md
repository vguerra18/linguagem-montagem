# Linguagem de Montagem - Trabalhos Acadêmicos

Repositório contendo trabalhos práticos de Linguagem de Montagem realizados por **Vinícius Mariano**.

## 📋 Conteúdo

Este repositório inclui dois trabalhos principais sobre manipulação de dados em baixo nível e análise de código compilado:

### T1: Conversor de Texto para Máquina (Binary Converter)
**Objetivo:** Converter representações binárias em texto para código de máquina (binário).

**Localização:** `trabalhos/t1_texto_maquina/`

**Descrição:**
- Lê um arquivo de entrada contendo sequências de dígitos binários (0s e 1s)
- Agrupa os dígitos em conjuntos de 8 bits
- Converte cada grupo de 8 bits em um byte correspondente
- Escreve os bytes resultantes em um arquivo binário de saída
- Executa o arquivo binário gerado e captura a saída

**Arquivos principais:**
- `vinicius_mariano_t1_b1_c_texto_maquina.c` - Código-fonte
- `t1_b1_c_texto_maquina.entrada` - Arquivo de entrada (sequência binária)
- `vinicius_mariano_t1_b1_c_texto_maquina.saida` - Saída binária gerada

**Como compilar e executar:**
```bash
cd assignments/t1_texto_maquina/
make
```

---

### T2: Engenharia Reversa (Binary Reverse Engineering)
**Objetivo:** Analisar e modificar código compilado através de engenharia reversa.

**Localização:** `trabalhos/t2_engenharia_reversa/`

**Descrição:**
- Examina um arquivo binário compilado original
- Identifica padrões específicos no bytecode (sequências 0x75 0x11)
- Modifica a sequência identificada, substituindo 0x75 por 0x74
- Gera um arquivo binário modificado (invertido)
- Demonstra técnicas de análise e manipulação de código em baixo nível

**Arquivos principais:**
- `vinicius_mariano_t2_b1_c_engenhariareversa.c` - Código-fonte da ferramenta
- `t2_b1_c_engenhariareversa.original` - Arquivo binário original
- `vinicius_mariano_t2_b1_c_engenhariareversa.invertido` - Arquivo binário modificado

**Como compilar e executar:**
```bash
cd assignments/t2_engenharia_reversa/
make
```

---

## 🛠️ Requisitos

- **Compiler:** GCC (GNU C Compiler)
- **Sistema:** Linux/Unix
- **Make:** GNU Make
- **Memória:** Mínimo 256MB

## 📁 Estrutura do Projeto

```
.
├── README.md                          # Este arquivo
├── trabalhos/
│   ├── t1_texto_maquina/
│   │   ├── Makefile
│   │   ├── vinicius_mariano_t1_b1_c_texto_maquina.c
│   │   ├── t1_b1_c_texto_maquina.entrada
│   │   └── vinicius_mariano_t1_b1_c_texto_maquina.saida
│   │
│   └── t2_engenharia_reversa/
│       ├── Makefile
│       ├── vinicius_mariano_t2_b1_c_engenhariareversa.c
│       ├── t2_b1_c_engenhariareversa.original
│       └── vinicius_mariano_t2_b1_c_engenhariareversa.invertido
```

## 🚀 Como Usar

### T1 - Conversor Binário

1. Navegue até o diretório:
```bash
cd trabalhos/t1_texto_maquina/
```

2. Compile o projeto:
```bash
make
```

3. Execute o programa:
```bash
./vinicius_mariano_t1_b1_c_texto_maquina
```

4. Verifique os resultados:
```bash
cat vinicius_mariano_saida
```

**Entrada esperada:** Arquivo `t1_b1_c_texto_maquina.entrada` com sequência binária
**Saída esperada:** Arquivo binário em `vinicius_mariano_t1_b1_c_texto_maquina.saida`

---

### T2 - Engenharia Reversa

1. Navegue até o diretório:
```bash
cd trabalhos/t2_engenharia_reversa/
```

2. Compile o projeto:
```bash
make
```

3. Execute o programa:
```bash
./vinicius_mariano_t2_b1_c_engenhariareversa
```

4. Verifique o arquivo invertido:
```bash
ls -la vinicius_mariano_t2_b1_c_engenhariareversa.invertido
```

**Entrada esperada:** Arquivo `t2_b1_c_engenhariareversa.original` (binário)
**Saída esperada:** Arquivo modificado em `vinicius_mariano_t2_b1_c_engenhariareversa.invertido`

---

## 💡 Conceitos Abordados

### T1 - Conversor de Texto para Máquina
- Manipulação de arquivos em C (leitura e escrita)
- Conversão entre bases numéricas (binário → decimal)
- Alocação dinâmica de memória
- Operações com bytes e caracteres
- Execução de programas binários

### T2 - Engenharia Reversa
- Análise de código compilado
- Manipulação de bytes e padrões binários
- Leitura e escrita de arquivos binários
- Processamento sequencial de dados
- Modificação de código em baixo nível

---

## 📊 Análise de Código

### T1: Conversor Binário
O programa implementa um conversor que:
1. Aloca memória para armazenar 8 bits
2. Lê caracteres do arquivo de entrada
3. Filtra apenas dígitos '0' e '1'
4. Agrupa em conjuntos de 8 bits
5. Converte cada grupo de 8 bits em um byte usando `strtol()`
6. Escreve o byte no arquivo de saída
7. Define permissões de execução no arquivo gerado

**Complexidade:** O(n) onde n é o número de caracteres no arquivo de entrada

### T2: Engenharia Reversa
O programa implementa uma ferramenta que:
1. Abre arquivo binário original para leitura
2. Abre arquivo de saída para escrita
3. Lê bytes sequencialmente
4. Detecta padrão específico (0x75 0x11)
5. Substitui 0x75 por 0x74 quando o padrão é encontrado
6. Copia todos os bytes para o arquivo de saída
7. Define permissões de execução

**Complexidade:** O(n) onde n é o tamanho do arquivo em bytes

---

## ⚙️ Makefile

Ambos os diretórios contêm um `Makefile` que automatiza a compilação:

```bash
make          # Compila o programa
make clean    # Remove arquivos compilados
make run      # Compila e executa
```

---

## 📝 Notas Importantes

1. **Arquivos de entrada:** Certifique-se de que os arquivos de entrada estão presentes nos diretórios corretos antes de executar os programas.

2. **Permissões:** Os programas modificam permissões dos arquivos gerados para torná-los executáveis.

3. **Alocação de memória:** Ambos os programas fazem uso apropriado de `malloc()` e `free()` para gerenciar memória dinamicamente.

4. **Tratamento de erros:** Os programas incluem verificações básicas de erro para abertura de arquivos e alocação de memória.

---

## 👤 Autor

**Vinícius Mariano**

---

## 📄 Licença

Este projeto foi desenvolvido como trabalho acadêmico para a disciplina de Linguagem de Montagem.

---
