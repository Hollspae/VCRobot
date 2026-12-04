#include <SFML/Graphics.hpp>
#include "VCRobot.h"

int main() {
    sf::RenderWindow window(sf::VideoMode(800, 600), "VCRobot Testik");
    VCRobot::VCRobot::SetRenderWindow(&window);

    VCRobot::VCRobot robot(400.f, 300.f, 0.f);
    robot.SetTextures("Images/robot_clean_off.png", "Images/robot_clean_on.png");
    robot.Show();

    while (window.isOpen()) {
        sf::Event event;
        while (window.pollEvent(event)) {
            if (event.type == sf::Event::Closed) window.close();

            if (event.type == sf::Event::KeyPressed) {
             
                if (event.key.code == sf::Keyboard::Space) {
                    if (robot.IsCleanOn()) robot.CleaningOff();
                    else robot.CleaningOn();
                }

                if (event.key.code == sf::Keyboard::Left)  robot.TurnLeft(15.f);
                if (event.key.code == sf::Keyboard::Right) robot.TurnRight(15.f);
            }
        }

        window.clear(sf::Color(200, 200, 200)); 
        robot.Draw(true);
        window.display();
    }
    return 0;
}