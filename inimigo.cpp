#include "inimigo.h"

inimigo::inimigo() {

	inmshape.setSize({ 10.f,80.f });
	inmshape.setFillColor(sf::Color::Red);
	inmshape.setPosition({ 700.f , 100.f });
}

void inimigo::mover() {

	if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::Up)) {
		inmshape.move({ 0.f, -2.f});
	}
	if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::Down)) {
		inmshape.move({ 0.f, 2.f });
	}
	if (inmshape.getPosition().y < 0) {
		inmshape.setPosition({ inmshape.getPosition().x,0 });
	}
	if (inmshape.getPosition().y > 520) {
		inmshape.setPosition({ inmshape.getPosition().x,520 });
	}
}

sf::Vector2f inimigo::getPosition() {
	return inmshape.getPosition();
}

void inimigo::desenhar(sf::RenderWindow& window) {

	window.draw(inmshape);
}