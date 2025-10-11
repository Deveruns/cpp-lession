#include <SFML/Graphics.hpp>
#include <math.h>

int main()
{
    const int windowWidth = 800;
    const int windowHeight = 600;
    sf::RenderWindow window(sf::VideoMode(windowWidth, windowHeight), "LVA");

    const int wordHeight = windowHeight / 2;
    const int wordWidth = wordHeight / 2;
    const int wordBold = wordWidth / 5;

    const int x0 = (windowWidth / 2) - (1.5 * wordWidth + wordBold);
    const int y0 = (windowHeight / 2) + (wordHeight / 2);

    //L
    const int xL = x0;
    const int yL = y0 - wordHeight + wordBold;

    sf::RectangleShape l1;
    l1.setSize({wordBold, wordHeight});
    l1.setPosition(xL, yL);
    sf::RectangleShape l2;
    l2.setSize({wordWidth, wordBold});
    l2.setPosition(x0, y0);

    //V
    const int xV = xL + wordWidth + wordBold;
    const int yV = yL;
    const float wordHeightV = std::sqrt((wordHeight * wordHeight) + ((wordWidth / 2) * (wordWidth / 2)));
    const float rotationGrad = std::atan2(wordWidth / 2, wordHeightV) * 180 / 3.14;

    sf::RectangleShape v1;
    v1.setSize({wordBold, wordHeightV});
    v1.setPosition(xV, yV);
    v1.setOrigin(0, 0);
    v1.setRotation(-rotationGrad);
    sf::RectangleShape v2;
    v2.setSize({wordBold, wordHeightV});
    v2.setPosition(xV + wordWidth + wordBold, yV);
    v2.setOrigin(wordBold, 0);
    v2.setRotation(rotationGrad);

    //A
    const int xA = xV + 1.5 * wordWidth + 2 * wordBold;
    const int yA = yV;
    const float wordHeightA = std::sqrt((wordHeight * wordHeight) + ((wordWidth / 2) * (wordWidth / 2)));

    sf::RectangleShape A1;
    A1.setSize({wordBold, wordHeight});
    A1.setPosition(xA, yA);
    A1.setOrigin(0, 0);
    A1.setRotation(rotationGrad);
    sf::RectangleShape A2;
    A2.setSize({wordBold, wordHeight});
    A2.setPosition(xA + wordWidth - 4 * wordBold, yA);
    A2.setOrigin(wordBold, 0);
    A2.setRotation(-rotationGrad);
    sf::RectangleShape A3;
    A3.setSize({wordWidth * 0.7, wordBold});
    A3.setPosition(xA - wordBold, yA + wordHeight * 0.7);

    window.clear();
    window.draw(l1); window.draw(l2);
    window.draw(v1); window.draw(v2);
    window.draw(A1); window.draw(A2); window.draw(A3);
    window.display();

    sf::sleep(sf::seconds(5));
    return 0;
}