#include <SFML/Graphics.hpp>
#include "VCRobot.h"
#include <iostream>

using namespace sf;


VCRobotLib::VCRobot::VCRobot(float x, float y, float rotation)
{
	float angle = std::fmod(rotation, 360);
	while (angle >= 360.f) {
		rotation -= 360.f;
	};
	while (angle < 0) {
		rotation += 360.f;
	}
}

bool VCRobotLib::VCRobot::SetTextures(const std::string& nameFileOn, const std::string& nameFileOff) {

	if (textureOn.loadFromFile(nameFileOn) && textureOff.loadFromFile(nameFileOff)) {
		spriteOn.setTexture(textureOn);
		spriteOff.setTexture(textureOff);
		return true;
	}
	return false;
}

void VCRobotLib::VCRobot::Draw(bool action)
{
	if (action) {
		
	};
}

void VCRobotLib::VCRobot::Show()
{
	if (SetTextures("robot_clean_on.png", "robot_clean_off.png")) {
		visible = true;
	}

}

void VCRobotLib::VCRobot::Hide()
{
	visible = false;
}

void VCRobotLib::VCRobot::CleaningOn()
{
	isCleaning = true;
}

void VCRobotLib::VCRobot::CleaningOff()
{
	isCleaning = false;
}

bool VCRobotLib::VCRobot::IsCleanOn() const
{
	return isCleaning;
}


int main()
{
	RenderWindow window(VideoMode(256, 256), "hihi");
	// Главный цикл приложения: выполняется, пока открыто окно
	while (window.isOpen())
	{
		// Обрабатываем события в цикле
		Event event;
		while (window.pollEvent(event))

		{
			// Пользователь нажал на «крестик» и хочет закрыть окно?
			if (event.type == Event::Closed)
			{
				window.close();
			}
		}
		// Устанавливаем цвет фона - белый
		window.clear(Color::White);
		// Отрисовка окна
		window.display();
	}
	return 0;

}


