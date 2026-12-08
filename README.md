# Carrinho 4WD Autônomo

![Arduino](https://img.shields.io/badge/Arduino-UNO-00979D) ![C++](https://img.shields.io/badge/C%2B%2B-Arduino-00599C) ![Status](https://img.shields.io/badge/Status-Em%20validacao-orange)

Protótipo acadêmico de carro guiado e inteligente, desenvolvido para o TDE de Inteligência Artificial (2026.2). Utiliza tração 4WD, chassi impresso em 3D e controle reativo por sensores de linha.

## Arquitetura

**Perceber → Decidir → Agir:** sensores infravermelhos → Arduino Uno → ponte H L298N → quatro motores DC. O sensor ultrassônico RCWL-1655 é uma expansão prevista, ainda não integrada. O firmware utiliza regras condicionais, não aprendizado de máquina.

## Hardware

- Arduino Uno R3; ponte H L298N; quatro motores DC com redução e rodas.
- Dois sensores IR TCRT5000/HW-870; mini protoboard; chave liga/desliga.
- Duas células 18650 em série (7,4 V nominal); chassi e carroceria impressos em 3D.

## Pinagem e montagem

Consulte [hardware e pinagem](docs/hardware.md) antes de energizar. Há duas variantes de pinagem no histórico; não misture os sketches sem conferir os fios.

## Firmware

| Sketch | Finalidade |
|---|---|
| [seguidor_linha_4wd](codigo/seguidor_linha_4wd/seguidor_linha_4wd.ino) | Seguir linha e parar quando ambos os sensores leem branco |
| [recuperacao_linha](codigo/recuperacao_linha/recuperacao_linha.ino) | Versão experimental com recuperação de trajetória |
| [teste_frente](codigo/teste_frente/teste_frente.ino) | Movimento por 2 s e parada por 2 s, PWM 150 |
| [teste_re](codigo/teste_re/teste_re.ino) | Comando inverso ao teste de frente |
| [teste_direto_original](codigo/teste_direto_original/teste_direto_original.ino) | Teste anterior, PWM 255 e pinagem original |

Abra um sketch por vez na Arduino IDE, selecione Arduino Uno e a porta correspondente. Confira pinagem, polaridade e alimentação antes do upload. Teste com rodas suspensas primeiro. Os nomes frente/ré indicam intenção do comando, não direção física comprovada.

## Estado do projeto

- [x] Montagem e calibração óptica registradas.
- [x] Teste direto de motores registrado; troca de células descarregadas resolveu uma falha.
- [ ] Confirmar sentido das quatro rodas e tração conjunta.
- [ ] Validar seguimento de linha e parada em pista.
- [ ] Integrar sensor de obstáculos.

Veja o [histórico de testes](docs/testes.md) e a [documentação acadêmica](docs/tde.md).

## Equipe

- Andrey Ramos
- Arthur Rocha
- Ayllon Victor
- Cauet Souza
- Davi da Silva Santos
- Dheniff Karoliny
- Emmanuela Silva
- Francisco Kauã
- Gerson Silva Aguiar
- Giulio Nicolau
- Israel Silva
- João Carlos Araujo de Carvalho Filho
- João Gabriel Ferreira de Paiva
- Julio Nogueira Souza Ribeiro
- Lucas Cadilhe Goncalves
- Pedro Lucas Oliveira Santos
- Ricardo Henrique

## Licença

Ainda não definida. A publicação não implica autorização de reutilização. Confirmar com a equipe antes de escolher uma licença.
