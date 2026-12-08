# Hardware e pinagem

A montagem inicial discutia Motor Shield L293D; a montagem 4WD posterior usa L298N. A variante 2WD com pilha de 9 V não faz parte deste repositório.

| Sinal | Seguidor / teste original | Testes frente e ré posteriores |
|---|---|---|
| ENA | D3 | D3 |
| ENB | D5 | D5 |
| IN1 | D10 | D11 |
| IN2 | D11 | D10 |
| IN3 | D12 | D13 |
| IN4 | D13 | D12 |
| IR esquerdo DO | D7 | Não utilizado |
| IR direito DO | D9 | Não utilizado |

OUT1/OUT2: par esquerdo; OUT3/OUT4: par direito. Cada par em paralelo. Remover jumpers ENA/ENB para PWM. Sensores usam 5 V e GND comuns. Confirmar D7 na montagem (D6 também foi citado anteriormente).

## Alimentação e cuidados adicionais

O histórico relata duas 18650 em série e alimentação do Arduino pelo regulador da L298N. Essa configuração não foi validada eletricamente aqui. Antes de repetir, verificar capacidade do regulador, corrente de partida e tensão admissível dos motores. Usar proteção e carregador adequados às células, GND comum e alimentação lógica regulada; evitar fontes de 5 V em conflito. Desligar bateria e USB antes de alterar fios. Não manter motores travados energizados.

## Sensores

Posicionar ambos sobre a faixa preta. O usuário relatou LED de detecção apagado no preto e aceso no branco; os sketches assumem LOW no preto e HIGH no branco. Confirmar os níveis digitais por leitura antes do teste. Ultrassônico RCWL-1655: integração pendente, sem pinagem final confirmada.
