#include "player.h"


player::player() {

	shape.setSize({ 10.f,80.f });
	shape.setFillColor(sf::Color::Blue);
	shape.setPosition({ 100.f, 100.f });

}
void player::mover() {

	if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::W)) {
		shape.move({ 0.f, -2.f });
	}
	if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::S)) {
		shape.move({ 0.f, 2.f });
	}


	if (shape.getPosition().y < 0) {
		shape.setPosition({shape.getPosition().x,0 });
	}
	if (shape.getPosition().y > 520 ) {
		shape.setPosition({shape.getPosition().x,520 });
	}
}




void player::desenhar(sf::RenderWindow& window) {

	window.draw(shape);
}

