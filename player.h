#pragma once
#include <SFML/Graphics.hpp>

class player {
private:
	sf::RectangleShape shape;
	

public:
	sf::RectangleShape& getBound() { return shape; }
	 player();
	 
	 void mover();
	void desenhar(sf::RenderWindow& window);
};