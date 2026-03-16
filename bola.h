#pragma once
#include <SFML/Graphics.hpp>

class bola {
private:
	sf::CircleShape bolshape;
	sf::Vector2f velocidade{ 0.3f , 0.3f };

public:
	sf::CircleShape& getRound() { return bolshape; }
	bola();
	
	void reset();
	void mover();
	void quicarX() { velocidade.x *=  - 1.f; }
	void quicarY() { velocidade.y *=  - 1.f; }
	void desenho(sf::RenderWindow& window);


};