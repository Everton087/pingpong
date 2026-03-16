#pragma once
#include <SFML/Graphics.hpp>


class inimigo {
private:
	sf::RectangleShape inmshape;
	
public:
	sf::RectangleShape& getBound() { return inmshape; }
	inimigo();
	
	
	void mover();
	sf::Vector2f getPosition();
	void desenhar(sf::RenderWindow& window);
	
};