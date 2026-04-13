#ifndef LED_h
#define LED_h


#include <Arduino.h>

    /**
    * @class Led
    * @brief Classe para controle não bloqueante de um LED.
    * 
    * Permite ligar, desligar, ligar por um tempo,
    * piscar continuamente e piscar por quantidade definida.
    * 
    * @note O metodo update() deve ser chamado continuamente dentro do loop().
    */
class Led
{
    private:
        uint8_t pino;
        bool estado;

        bool apagarNoTempo;
        uint32_t apagarNoMomento;
        bool estadoPiscar;
        
        uint32_t tempoDeEspera;
        uint32_t tempoAnteriorPiscar; 
        uint16_t repeticoes;

        /**
         * @brief Processa o desligamento temporizado.
         */
        void funcaoApagarNoTempo();

        /**
         * @brief Processa a lógica de piscada do LED.
         */
        void funcaoPiscar();

    public:
        /**
         * @brief Constrói um objeto LED.
         * @param pin Número digital onde o LED está conectado.
         */
        Led(uint8_t pin); 

        /**
         * @brief Liga o LED continuamente.
         */
        void acender();

        /**
         * @brief Liga o LED por um tempo determinado.
         * @param tempoLigado Tempo, em milissegundos, que o LED ficará ligado.
         */
        void acender(uint32_t tempoLigado);

        /**
         * @brief Desliga o LED e cancela modos automáticos.
         */
        void apagar();

        /**
         * @brief Faz o LED piscar continuamente.
         */
        void piscar();

        /**
         * @brief Faz o LED piscar em uma determinada frequência.
         * @param freq Frequência do LED em HZ.
         */
        void piscar(float freq);

        /**
         * @brief Faz o LED piscar em uma determinada frequência.
         * @param freq Frequência do LED em HZ.
         * @param repeticoes Quantidade de repetições que o LED irá piscar.
         */
        void piscar(float freq, uint16_t repeticoes);

        /**
         * @brief Alterna o estado do LED.
         */
        void alternar();

        /**
         * @brief Define manualmente o estado do LED.
         * @param estado Apresenta o estado do LED sendo true ou false(HIGH ou LOW).
         */
        void setEstado(bool estado);

        /**
         * @brief Atualiza a lógica interna da classe e escreve no pino.
         * 
         * @note Deve ser chamado repetidamente dentro da função loop().
         */
        uint8_t getPino();

        void update(); 
};


#endif