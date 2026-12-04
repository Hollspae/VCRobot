#include <SFML/Graphics.hpp>
#include "VCRobot.h" // Подключаем ваш класс

int main()
{
    sf::RenderWindow window(sf::VideoMode(800, 600), "VCRobot Demo");
    VCRobotLib::VCRobot::SetRenderWindow(&window);

    VCRobotLib::VCRobot robot(400.f, 300.f, 0.f);

    if (!robot.SetTextures("Images/robot_clean_on.png", "Images/robot_clean_off.png")) {
        return -1;
    }

    robot.Show();
    robot.SetStepSize(5.f); 

  while (window.isOpen())
    {
        sf::Event event;
        while (window.pollEvent(event))
        {
            if (event.type == sf::Event::Closed)
                window.close();
            if (event.type == sf::Event::KeyPressed)
            {
                if (event.key.code == sf::Keyboard::W) robot.MoveForward();
                if (event.key.code == sf::Keyboard::S) robot.MoveBackward();
                if (event.key.code == sf::Keyboard::A) robot.TurnLeft(10.f);  
                if (event.key.code == sf::Keyboard::D) robot.TurnRight(10.f); 
                if (event.key.code == sf::Keyboard::Space) {

                    if (robot.IsCleanOn()) robot.CleaningOff();
                    else robot.CleaningOn();
                }
            }
        }

        window.clear(sf::Color::White); 
        robot.Draw(robot.IsVisible());  
        window.display();                   
    }

    return 0;
}