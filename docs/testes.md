# Histórico de testes

| Etapa | Registro | Situação |
|---|---|---|
| Calibração | LED de detecção apaga no preto e acende no branco | Observado pelo usuário |
| Alimentação | Rodas não giravam nem suspensas; troca de células descarregadas resolveu | Observado |
| Teste direto | Movimento no chão com ciclo de 2 segundos | Relatado |
| Seguidor | Rodas giravam suspensas, mas paravam no chão | Falha relatada |
| Polaridade | Dois motores giravam para frente e dois para trás | Falha identificada |
| Correção física | Inverter fios dos motores com sentido incorreto | Recomendada, sem confirmação final |
| Pista completa e ultrassônico | Sem resultado conclusivo | Pendente |

## Próximos testes

1. Conferir a pinagem física e a carga das células.
2. Executar teste direto com rodas suspensas; conferir sentido individual.
3. Validar movimento no chão em área livre.
4. Conferir níveis digitais dos sensores no preto e branco.
5. Executar seguidor em reta e confirmar parada no branco.
6. Testar curvas e, separadamente, a expansão ultrassônica.

Registrar data, sketch, PWM, alimentação, resultado e observações em cada teste. Os códigos foram extraídos da conversa; não foram compilados nem executados nesta preparação.
