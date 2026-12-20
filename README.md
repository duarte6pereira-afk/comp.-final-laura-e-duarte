# Som de Natal

> Um objeto que toca uma melodia de Natal e alterna luzes vermelhas e verdes quando mantemos o botão pressionado, para dar um toque festivo e interativo a um projeto simples.

[Grove Button](media/grove-button.pdf)

**Dupla:** Duarte Pereira, Laura Hagemeijer
**Turma:** Turma M
**Design de Inovação · Exercício Final de Computação Física · ESELx 2026/27**

---

## a) Conceito / Motivação

Fizemos este circuito para dar um toque de Natal mais vivo a um projeto simples, sem grandes complicações, e mostrar que dá para juntar eletrónica e espírito festivo de forma direta. E para qualquer pessoa que goste da época, colegas, família, professores ou quem vir o trabalho e a ideia é que funcione logo à primeira, sem precisar de explicações longas.
Enquanto carregamos no botão, há música de Natal e luzes vermelhas e verdes a acompannar o ritmo; quando largamos, fica tudo em silêncio e apagado. No fundo, queríamos arrancar um sorriso rápido, despertar curiosidade pelo que está por trás da montagem.e dar a sensação de controlar o ambiente com um gesto simples.


## b) Referências

[Referências conceptuais, artísticas e de design que sustentam o conceito. Para cada uma: link ou imagem + uma frase sobre o que se retira dela.]
https://maker.pro/arduino/projects/holiday-song-player-with-coordinated-leds a ideia da música.
- https://www.makerhero.com/blog/arvore-de-natal-diy-com-buzzer/ a ideia dos leds a piscarem.
- 

## c) Inputs / Outputs

### Componentes

Componente	|Quantidade	|Função no projeto  |	Input / Output
Arduino UNO |	 1	    |Controla o botão,  |
                         o buzzer e os LEDs.|	      —

Botão 
de pressão |    1	    |Inicia a música e  |
                         as luzes ao largar     termina.	                Input

Buzzer 
piezoelétrico |	1	    |Reproduz a         |
                         melodia de Natal.	         Output

                        
Fita LED
 NeoPixel RGB |	30 LEDs |   Alterna efeitos 
                             luminosos laranja e 
                            verde através
                            do pino D3.         |	    Output


Breadboard    |	    1     |Permite realizar
                           as ligações entre 
                             os componentes.	|       —


Resistência 
pulldown	|  1 × 10 kΩ |	Mantém o botão em 
                            LOW quando 
                            não está pressionado.|   	—


                        
Resistência 
no sinal 
dos LEDs    |	1 × 330–470 Ω|	Protege a 
                                linha de dados
                                 da fita LED.	  |   —


Fios 
de ligação	|   Vários	      | Ligam os sinais,
                                a alimentação de 
                                5 V e o GND.	  |    —


Cabo USB	|       1	     |Permite alimentar 
                            e programar o Arduino.|    —

### Ligação ao computador (se existir)

O computador é utilizado apenas para programar o Arduino através do cabo USB. Durante o funcionamento do projeto, não existe comunicação série entre o computador e o Arduino, uma vez que todo o circuito funciona de forma autónoma.

- **Sketch p5.js:** [link para o repositório]
- **GitHub Pages:** [link para a página]

## Esquema do circuito

Esquema do circuito desenvolvido na breadboard:

[Abrir datasheet do Grove Button (PDF)](media/grove-button.pdf)

Pino do Arduino	                |  Ligado a

D2	                                Botão de pressão

D3	                                Entrada de dados 
                                    DIN da fita NeoPixel

D4              	                Terminal positivo do 
                                    buzzer piezoelétrico

5V	                                Alimentação 
                                    positiva da fita LED

GND                         	     Terra comum do botão,
                                    buzzer e fita LED


## d) MCU + Algoritmo

### Como funciona

Funcionamento do programa
1. Função setup() (executada uma única vez)
- Define o pino 2 como entrada para o botão.
- Define o pino 4 como saída para o buzzer.
- Inicializa a fita LED NeoPixel de 30 LEDs ligada ao pino 3.
- Define o brilho dos LEDs.
- Apaga todas as luzes.
- Acende brevemente as luzes de Natal em laranja e verde e volta a apagá-las.
2. Função loop() (executada continuamente)
- Verifica constantemente se o botão está pressionado.
- Quando o botão é pressionado, inicia a melodia de Natal e acende as luzes.
- Enquanto o botão estiver pressionado, a música continua a tocar nota a nota e as luzes alternam entre laranja e verde.
- Quando cada nota atinge 70% da sua duração, o buzzer é desligado momentaneamente.
- Quando a duração da nota termina, passa para a seguinte.
- Quando o botão é largado, a música para e todas as luzes são apagadas.

Objetivo do programa: Criar um circuito interativo de Natal em que a música e as luzes são ativadas através de um botão de pressão, proporcionando uma experiência simples e divertida.



### Código

O código está em [`src/main.cpp`](src/main.cpp) (projeto PlatformIO) e está comentado.

## e) Referências técnicas

[Outros projetos e soluções semelhantes, tutoriais e documentação usados. Para cada um: link + o que foi aproveitado.]

- **[Título do tutorial / projeto](https://link)** — [o que foi aproveitado: circuito, parte do código, biblioteca…]
- **[Título do tutorial / projeto](https://link)** — [o que foi aproveitado]

## Registo do protótipo

[Fotografias do protótipo e vídeo de demonstração (máx. 60 s).]

[Protótipo em uso - Grove Button (PDF)](media/grove-button.pdf)

**Vídeo:**  os ficheiros colocados  em `media/`

## Processo

- Iteração 1: Inicialmente, não estávamos a conseguir reproduzir o som através do buzzer. Depois de verificarmos o circuito, percebemos que existiam ligações incorretas. Corrigimos essas ligações e conseguimos fazer com que a música começasse a tocar corretamente.

- Iteração 2: Na parte da iluminação, tivemos dificuldades em fazer funcionar a fita LED. Decidimos alterar a quantidade de LEDs de 30 para 60 e modificar algumas das ligações elétricas. Depois destas alterações, conseguimos que os LEDs funcionassem corretamente e acompanhassem a música.



## Uso de IA

Utilizámos ferramentas de inteligência artificial como apoio ao desenvolvimento do projeto, mas todas as decisões finais, montagem do circuito e testes foram realizados por nós.

- **ChatGPT:** Foi utilizado para gerar uma primeira versão do código do projeto, incluindo a estrutura das funções `setup()` e `loop()`, a melodia, o controlo do buzzer e os efeitos da fita LED. Esta versão inicial foi adaptada e corrigida pela dupla de acordo com os componentes disponíveis e com o comportamento observado no protótipo.
- **GitHub Copilot:** Foi utilizado no VS Code para ajudar a corrigir erros, ajustar o código e organizar o projeto. Ajudou-nos especialmente na parte do som, incluindo o controlo do buzzer, a reprodução das notas e o encadeamento da melodia. Também ajudou a estruturar e completar partes deste README, como a descrição dos componentes, das ligações e do funcionamento do circuito.
- **Adaptações realizadas pela dupla:** Testámos o código no Arduino, verificámos as ligações elétricas, corrigimos o funcionamento do buzzer e da fita LED e fizemos ajustes durante a montagem e calibração do protótipo.

A utilização da IA serviu como apoio técnico e de escrita. O projeto final foi montado, alterado e validado por nós a partir dos resultados obtidos com o circuito real.

---

## Como reproduzir este projeto

1. Clonar o repositório e abrir a pasta do projeto no VS Code com a extensão **PlatformIO**.
2. Montar os componentes numa breadboard: ligar o botão ao pino **D2**, o buzzer ao pino **D4** e a entrada de dados `DIN` da fita NeoPixel ao pino **D3**.
3. Ligar a alimentação positiva da fita a **5V**, o terminal negativo do buzzer e o outro terminal do botão à terra **GND**. Colocar uma resistência de pulldown de 10 kΩ no botão, entre D2 e GND.
4. Ligar uma resistência de 330–470 Ω entre o pino D3 e a entrada `DIN` da fita NeoPixel.
5. Ligar o Arduino ao computador por cabo USB.
6. No PlatformIO, selecionar o ambiente `uno` e executar **Upload**.
7. Pressionar o botão para iniciar a melodia e alternar as luzes laranja e verde. Ao largar o botão, o som para e os LEDs são apagados.

Este projeto não usa comunicação série para funcionar. Todas as ações são controladas diretamente pelo botão de pressão.
