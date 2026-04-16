
void setup() {
  Serial.begin(9600);    
  Serial2.begin(38400); 

  Serial.println("=== CONFIGURADOR HC-05 (Mega) ===");
  Serial.println("Digite comandos AT:");
}

void loop() {
  if (Serial.available()) {
    char c = Serial.read();
    Serial2.write(c);
  }

  if (Serial2.available()) {
    char c = Serial2.read();
    Serial.write(c);
  }
}

/*
======
📡 COMANDOS AT - HC-05
======

🔹 TESTE BÁSICO
AT
→ Deve responder: OK

------
🔹 CONFIGURAR COMO SLAVE
------

AT+ROLE=0
→ Define como SLAVE

AT+NAME=SLAVE_BT
→ (Opcional) Nome do módulo

AT+ADDR?
→ MOSTRA O ENDEREÇO (ANOTE!!!)
Exemplo retorno:
+ADDR:98D3:31:F5A2B3

--------------------------------------------------------
🔹 CONFIGURAR COMO MASTER
--------------------------------------------------------

AT+ROLE=1
→ Define como MASTER

AT+CMODE=0
→ Conecta apenas com endereço específico

AT+BIND=98D3,31,F5A2B3
→ Coloque aqui o endereço do SLAVE
⚠️ Troque ":" por ","

--------------------------------------------------------
🔹 COMANDOS ÚTEIS
--------------------------------------------------------

AT+RESET
→ Reinicia o módulo

AT+UART?
→ Ver baud rate

AT+VERSION?
→ Versão do firmware

AT+NAME?
→ Ver nome

--------------------------------------------------------
🔥 PASSO A PASSO RESUMIDO
--------------------------------------------------------

1. Entrar em modo AT (botão pressionado ao ligar)
2. Configurar SLAVE:
   - AT
   - AT+ROLE=0
   - AT+ADDR? (anotar)

3. Configurar MASTER:
   - AT
   - AT+ROLE=1
   - AT+CMODE=0
   - AT+BIND=ENDERECO_DO_SLAVE

4. Desligar e ligar normal

👉 Pronto! Conexão automática 🎯

========================================================
*/
