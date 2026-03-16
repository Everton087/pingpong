#include <SFML/Graphics.hpp>
#include "player.h"
#include "inimigo.h"
#include "bola.h"
#include <vector>
#include <iostream>

int main() {
    bool jogoativo = true;
    player jogador;
    inimigo jogador2;
    bola bol;
    int pontosjogador1 = 0;
    int pontosjogador2 = 0;
    sf::Font font;

    if (!font.openFromFile("C:/Windows/Fonts/arial.ttf")) {

        return -1;
    }

    sf::Text placar(font);
    placar.setCharacterSize(30);
    placar.setFillColor(sf::Color::White);
    placar.setPosition({350.f, 20.f});

   // janela grafica //
    sf::RenderWindow window(sf::VideoMode({ 800, 600 }), " JOGO FODASTICO !!!");
    while (window.isOpen()) {
        while (const std::optional event = window.pollEvent()) {
            if (event->is<sf::Event::Closed>()) {
                window.close();
            }
        
        if (!jogoativo == true) {

            if (event->is<sf::Event::KeyPressed>()) {
                window.close();
            }

        }
        }
        if (jogoativo == true) {
            // movimento dos itens//
            jogador.mover();
            jogador2.mover();
            bol.mover();
            if (jogador.getBound().getGlobalBounds().findIntersection(bol.getRound().getGlobalBounds())) {
                bol.quicarX();

            }
            if (jogador2.getBound().getGlobalBounds().findIntersection(bol.getRound().getGlobalBounds())) {
                bol.quicarX();

            }
            // pontuançao//

            if (bol.getRound().getPosition().x < 0) {
                pontosjogador2++;
                bol.reset();
            }

            if (bol.getRound().getPosition().x > 800) {
                pontosjogador1++;
                bol.reset();
            }


            if (pontosjogador1 >= 5) {
                jogoativo = false;
                placar.setPosition({ 150.f , 20.f });
                placar.setString("o jogador 1 venceu a partida \n(aperte qualquer tecla para sair)");
               



            }
            else if (pontosjogador2 >= 5) {
                jogoativo = false;
                placar.setString("o jogador 2 venceu a partida \n(aperte qualquer tecla para sair)");
                placar.setPosition({ 150.f , 20.f });
                



            }
            else { placar.setString(std::to_string(pontosjogador1) + ':' + std::to_string(pontosjogador2)); }
        }
            window.clear();
            window.draw(placar);
            bol.desenho(window);
            jogador.desenhar(window);
            jogador2.desenhar(window);
            window.display();
    }
        

}


