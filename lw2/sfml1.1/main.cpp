#include <SFML/Graphics.hpp>

int main()
{
    const int windowWidth = 800;
    const int windowHeight = 600;
    sf::RenderWindow window(sf::VideoMode(windowWidth, windowHeight), "Traffic Light");

    const int bodyHeight = windowHeight * 0.8;
    const int bodyWidth = bodyHeight / 3;

    const int bodyX = (windowWidth - bodyWidth) / 2;
    const int bodyY = (windowHeight - bodyHeight) / 2;

    sf::RectangleShape body;
    body.setSize({bodyWidth, bodyHeight});
    body.setPosition({bodyX, bodyY});
    body.setFillColor(sf::Color(0x90, 0x90, 0x90));

    const int lampRadius = bodyWidth / 2 * 0.8;
    const int lampDiameter = lampRadius * 2;
    const int lampX = windowWidth / 2 - lampRadius;
    const int space = (bodyWidth - lampDiameter) / 2;  

    sf::CircleShape redCircle(lampRadius);
    redCircle.setPosition({lampX, (bodyY + space)});
    redCircle.setFillColor(sf::Color::Red);

    sf::CircleShape yellowCircle(lampRadius);
    yellowCircle.setPosition({lampX, bodyY + 3 * space + lampDiameter});
    yellowCircle.setFillColor(sf::Color::Yellow);

    sf::CircleShape greenCircle(lampRadius);
    greenCircle.setPosition({lampX, bodyY + 5 * space + 2 * lampDiameter});
    greenCircle.setFillColor(sf::Color::Green);

    window.clear();
    window.draw(body);
    window.draw(redCircle);
    window.draw(yellowCircle);
    window.draw(greenCircle);
    window.display();

    sf::sleep(sf::seconds(5));
    return 0;
}