# Atividade Avaliativa - Laboratório de Programação

**Equipe:**
1. Maria Helena Frazao - Matrícula: 2023098931
2. Mateus Lobato Gonzaga - Matrícula: 20240005312
3. Thayson Garcia Reis Santos - Matrícula: 20240005205

**Disciplina:** Laboratório de Programação - UFMA  
**Professor:** Rondineli Seba Salomão  

---

## 1. Análise do Problema
O sistema simula um estacionamento rotativo real, onde o valor cobrado depende do tipo de veículo e do tempo de permanência. O sistema precisa decidir qual tarifa aplicar com base no veículo escolhido (Carro, Moto ou Caminhonete), verificar se a cobrança do valor mínimo de 1 hora se aplica, e calcular possíveis descontos (para permanências maiores que 5 horas) ou multas (para permanências maiores que 10 horas). Como a linguagem C é fortemente tipada, as variáveis foram declaradas com os tipos primitivos estritos (char, int, float) para lidar com a entrada e saída de dados.

## 2. Definição das Variáveis

| Nome | Tipo | Finalidade |
| :--- | :--- | :--- |
| `placa` | `char[20]` | Armazenar o texto da placa do veículo. |
| `tipo_veiculo` | `int` | Armazenar a escolha do tipo de veículo no menu. |
| `tempo` | `float` | Armazenar o tempo de permanência informado (em horas). |
| `valor_hora` | `float` | Armazenar a tarifa por hora do tipo de veículo selecionado. |
| `valor_base` | `float` | Armazenar o cálculo primário (valor_hora * tempo). |
| `desconto` | `float` | Armazenar o valor de 10% de desconto, se aplicável. |
| `multa` | `float` | Armazenar o valor de R$ 20 de multa, se aplicável. |
| `valor_final` | `float` | Armazenar o valor total a pagar após descontos e multas. |

## 3. Regras de Negócio
O sistema utiliza as seguintes regras:
* **Tabela de Preços:**
    * Carro: R$ 5,00/h
    * Moto: R$ 3,00/h
    * Caminhonete: R$ 8,00/h
* **Regras de Tempo:**
    * **Até 1 hora:** Cobrança do valor mínimo (equivalente a 1 hora).
    * **Acima de 5 horas:** Desconto de 10% no valor base.
    * **Acima de 10 horas:** Multa adicional de R$ 20,00.

## 4. Fluxograma do Processamento
1. **Entrada:** O sistema solicita a `placa`, o `tipo_veiculo` (1, 2 ou 3) e o `tempo` em horas.
2. **Escolhas (switch-case):** Verifica a variável `tipo_veiculo`. Atribui a `valor_hora` o preço correto. Caso seja diferente de 1, 2 ou 3, exibe erro e encerra.
3. **Decisão do Valor Base (if/else):** Verifica se o `tempo <= 1.0`. Se sim, o `valor_base` é igual a 1 hora. Se não, o `valor_base` é `valor_hora * tempo`.
4. **Decisão de Desconto (if):** Verifica se `tempo > 5.0`. Se sim, calcula 10% sobre o `valor_base`.
5. **Decisão de Multa (if):** Verifica se `tempo > 10.0`. Se sim, aplica R$ 20.00 na variável `multa`.
6. **Cálculos Finais:** `valor_final = valor_base - desconto + multa`.
7. **Saída:** Exibe o recibo com todos os dados processados.

## 5. Como Compilar e Executar
O código foi escrito em C utilizando apenas as estruturas condicionais permitidas, sem uso de laços de repetição (for/while).
* **Para compilar:** `gcc main.c -o estacionamento`
* **Para executar (Linux/Mac):** `./estacionamento`
* **Para executar (Windows):** `estacionamento.exe`

### Exemplo de Entrada e Saída
**Entrada:**
* Placa: ABC-1234
* Tipo: 1 (Carro)
* Tempo: 12 horas

**Saída:**
* Valor base: R$ 60.00
* Desconto: R$ 6.00
* Multa: R$ 20.00
* Valor final: R$ 74.00