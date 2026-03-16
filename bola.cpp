#include "bola.h"

bola::bola(){

	bolshape.setRadius({ 10.f });
	bolshape.setFillColor(sf::Color::White);
	bolshape.setPosition({ 400.f, 300.f });
}

void bola::mover() {


	bolshape.move(velocidade);

	
	if (bolshape.getPosition().y < 0 || bolshape.getPosition().y > 580) {
	
		quicarY();

	}

}
void bola::reset() {
	bolshape.setPosition({ 400.f , 300.f });
	velocidade.x *= -1;
}
void bola::desenho(sf::RenderWindow& window) {

	window.draw(bolshape);


}