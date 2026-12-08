# Trabalho Discente Efetivo — Inteligência Artificial


Disciplina: Inteligência Artificial
Projeto: Carro Guiado e Inteligente (Protótipo 4WD Autônomo)


1. INTEGRANTES DA EQUIPE
• Andrey Ramos
• Arthur Rocha
• Ayllon Victor
• Cauet Souza
• Davi da Silva Santos
• Dheniff Karoliny
• Emmanuela Silva
• Francisco Kauã
• Gerson Silva Aguiar
• Giulio Nicolau
• Israel Silva
• João Carlos Araujo de Carvalho Filho
• João Gabriel Ferreira de Paiva
• Julio Nogueira Souza Ribeiro
• Lucas Cadilhe Goncalves
• Pedro Lucas Oliveira Santos
• Ricardo Henrique

Divisão Sugerida de Atividades:
• Pesquisa Científica e Fundamentação: Davi da Silva Santos, Gerson Silva Aguiar, João Carlos Araujo de Carvalho Filho
• Planejamento e Regras de Trânsito: João Gabriel Ferreira de Paiva, Julio Nogueira Souza Ribeiro, Lucas Cadilhe Goncalves
• Simulação Eletrônica (Tinkercad/Cirkit) e Hardware: Pedro Lucas Oliveira Santos, Cauet Souza, Dheniff Karoliny
• Programação e Calibração de Sensores: Ricardo Henrique, Andrey Ramos, Arthur Rocha
• Montagem Física, Testes em Pista e Documentação: Francisco Kauã, Emmanuela Silva, Ayllon Victor, Israel Silva, Giulio Nicolau


2. PESQUISA INICIAL E FUNDAMENTAÇÃO
Fontes Pesquisadas:
• Documentação técnica oficial da plataforma Arduino (referência de controle PWM, portas digitais e leitura de sensores).
• Folha de dados (datasheet) e guias de aplicação do driver Ponte H Dupla L298N.
• Especificações técnicas de sensores ópticos reflexivos infravermelhos (módulos TCRT5000 / HW-870) e sensores ultrassônicos (RCWL-1655 / HC-SR04).
• Projetos acadêmicos e artigos técnicos sobre robótica móvel autônoma, controle diferencial e arquitetura deliberativa reativa.

Como as Referências Foram Utilizadas no Projeto:
A partir das referências estudadas, a equipe aplicou o conceito clássico de robótica autônoma baseado no ciclo contínuo PERCEBER → DECIDIR → AGIR. Utilizamos a lógica de controle diferencial (inversão de rotação entre os lados esquerdo e direito) para permitir curvas fechadas em chassis de tração nas quatro rodas (4WD) sem eixo esterçante, além da técnica de calibração por limiar analógico-digital (trimpot) nos sensores infravermelhos para garantir imunidade a variações de iluminação ambiente e contraste do piso.


3. DESCRIÇÃO DA PROPOSTA (PERCEBER → DECIDIR → AGIR)
O que o carro deverá fazer:
O veículo autônomo deverá percorrer um circuito fechado de trânsito demarcado por uma faixa guia escura sobre superfície clara, mantendo-se centralizado na via, realizando curvas suaves e fechadas (em "S") e parando em segurança ao detectar o fim da via ou obstáculos à frente.

Como deverá funcionar (Ciclo Perceber → Decidir → Agir):
• PERCEBER (Entradas): Dois sensores infravermelhos reflexivos posicionados na dianteira inferior monitoram continuamente a refletância do solo (identificando a faixa preta e as bordas brancas da pista), complementados pelo sensor ultrassônico frontal para detecção de obstáculos.
• DECIDIR (Processamento): O microcontrolador Arduino UNO processa os sinais digitais dos sensores em tempo real. Caso ambos detectem a faixa guia, o sistema decide avançar; caso um dos sensores detecte a borda clara, o sistema identifica o lado do desvio e aciona a correção de trajetória; caso ambos percam a linha, o algoritmo consulta a memória da última direção conhecida para recuperar a pista antes de efetuar parada total.
• AGIR (Saídas e Atuadores): O Arduino envia sinais PWM (modulação por largura de pulso) e comandos lógicos para a Ponte H L298N, controlando a velocidade e o sentido de rotação dos quatro motores DC com caixa de redução.


4. LISTA DE MATERIAIS NECESSÁRIOS
• 01 unidade — Placa Microcontroladora Arduino UNO R3 (com cabo USB)
• 01 unidade — Módulo Driver Ponte H Dupla L298N
• 04 unidades — Motores DC 3V–6V amarelos com caixa de redução
• 04 unidades — Rodas de borracha compatíveis com motor DC
• 01 unidade — Chassi 4WD impresso em 3D (com suportes de fixação)
• 02 unidades — Módulos Sensores Infravermelhos Reflexivos (TCRT5000 / HW-870)
• 01 unidade — Sensor Ultrassônico à prova d'água RCWL-1655 (ou HC-SR04)
• 01 unidade — Mini Protoboard (170 pontos) para distribuição de energia (5V e GND)
• 02 unidades — Baterias recarregáveis Li-ion 18650 (3,7V nominal / 4,2V cheia)
• 01 unidade — Suporte para 2 baterias 18650 em série (7,4V a 8,4V)
• 01 unidade — Chave interruptora Liga/Desliga
• 30 unidades — Cabos jumpers (macho-macho, macho-fêmea e fêmea-fêmea) e fios de alimentação
• 01 rolo — Fita isolante preta para demarcação da pista de testes


5. PROJETO DO CIRCUITO E MAPA DE PINAGEM
Ligações da Ponte H L298N ao Arduino UNO:
• Pino ENA (L298N) → Pino Digital 3 (~PWM) do Arduino (Controle de velocidade dos motores esquerdos)
• Pino ENB (L298N) → Pino Digital 5 (~PWM) do Arduino (Controle de velocidade dos motores direitos)
• Pino IN1 (L298N) → Pino Digital 10 do Arduino (Sentido de rotação — Motores esquerdos A)
• Pino IN2 (L298N) → Pino Digital 11 do Arduino (Sentido de rotação — Motores esquerdos B)
• Pino IN3 (L298N) → Pino Digital 12 do Arduino (Sentido de rotação — Motores direitos A)
• Pino IN4 (L298N) → Pino Digital 13 do Arduino (Sentido de rotação — Motores direitos B)

Ligações dos Motores e Alimentação:
• Bornes OUT1 e OUT2 (L298N): Conectados aos 2 motores do lado esquerdo em paralelo (mesma polaridade).
• Bornes OUT3 e OUT4 (L298N): Conectados aos 2 motores do lado direito em paralelo (mesma polaridade).
• Baterias 18650 em série: Polo positivo ligado ao borne 12V da L298N (passando pela chave Liga/Desliga); polo negativo ligado ao borne GND da L298N.
• Regulador 5V da L298N: Jumper regulador mantido encaixado; saídas 5V e GND alimentam a mini protoboard, o Arduino UNO (pinos 5V e GND) e os sensores.

Ligações dos Sensores de Linha (TCRT5000 / HW-870):
• Sensor Esquerdo (pino DO) → Pino Digital 7 do Arduino UNO
• Sensor Direito (pino DO) → Pino Digital 9 do Arduino UNO
• Pinos VCC e GND de ambos os sensores → Barramentos de 5V e GND da mini protoboard




## Nota editorial

Trecho da proposta acadêmica exportada. A divisão de atividades é sugerida, não confirmada. Consulte o histórico de testes para o estado real. As referências citadas na conversa não foram verificadas independentemente.
