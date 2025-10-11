#include <SFML/Graphics.hpp>

int main()
{
    sf::RenderWindow window(sf::VideoMode(800, 600), "House");

    //Стена
    sf::RectangleShape walls;
    walls.setSize({400, 300});
    walls.setPosition({200, 300});
    walls.setFillColor(sf::Color(80, 50, 20));

    //Дверь
    sf::RectangleShape door;
    door.setSize({80, 150});
    door.setPosition({250, 450});
    door.setFillColor(sf::Color::Black);

    //Крыша
    sf::ConvexShape roof;
    roof.setPointCount(4);
    roof.setPoint(0, {150, 300});  // левый нижний
    roof.setPoint(1, {650, 300});  // правый нижний
    roof.setPoint(2, {550, 200});  // правый верхний
    roof.setPoint(3, {250, 200});  // левый верхний
    roof.setFillColor(sf::Color(100, 20, 20));

    //Труба
    sf::RectangleShape chimney1;
    chimney1.setSize({40, 60});
    chimney1.setPosition({450, 200});
    chimney1.setFillColor(sf::Color(50, 50, 50));
    sf::RectangleShape chimney2;
    chimney2.setSize({60, 40});
    chimney2.setPosition({440, 170});
    chimney2.setFillColor(sf::Color(50, 50, 50));

    //Дым
    sf::CircleShape smoke1(20);
    smoke1.setPosition({460, 150});
    smoke1.setFillColor(sf::Color(180, 180, 180));
    sf::CircleShape smoke2(25);
    smoke2.setPosition({470, 120});
    smoke2.setFillColor(sf::Color(180, 180, 180));
    sf::CircleShape smoke3(30);
    smoke3.setPosition({480, 80});
    smoke3.setFillColor(sf::Color(180, 180, 180));
    sf::CircleShape smoke4(40);
    smoke4.setPosition({500, 40});
    smoke4.setFillColor(sf::Color(180, 180, 180));

    window.clear();
    window.draw(walls);
    window.draw(door);
    window.draw(roof);
    window.draw(chimney1);
    window.draw(chimney2);
    window.draw(smoke1);
    window.draw(smoke2);
    window.draw(smoke3);
    window.draw(smoke4);
    window.draw(chimney2);
    window.display();

    sf::sleep(sf::seconds(5));
    return 0;
}