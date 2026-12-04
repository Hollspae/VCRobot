#pragma once
#include <SFML/Graphics.hpp>
#include <string>

namespace VCRobot {

    class VCRobot {
    public:
        VCRobot(float x, float y, float rotation);
        virtual ~VCRobot();

        bool SetTextures(const std::string& fileOn, const std::string& fileOff);

        void Draw(bool visible);
        void Show();
        void Hide();

        void MoveForward();
        void MoveBackward();

        void SetStepSize(float step);
        float GetStepSize() const;

        void TurnLeft(float degrees);
        void TurnRight(float degrees);
        void Rotate(float angle);

        void CleaningOn();
        void CleaningOff();
        bool IsCleanOn() const;

        sf::Vector2f GetPosition() const;
        float GetRotation() const;

        bool CanMoveForward() const;
        bool CanMoveBackward() const;

        sf::FloatRect GetBounds() const;
        sf::FloatRect GetBounds(float x, float y) const;

        static sf::Vector2u GetFieldSize();

        sf::Texture textureOn;
        sf::Texture textureOff;

        sf::Sprite spriteOn;
        sf::Sprite spriteOff;

        static sf::RenderWindow* renderWindow;
        static void SetRenderWindow(sf::RenderWindow* window);

    private:
        float x;
        float y;
        float rotation;
        float stepSize;

        bool cleaning;
        bool visible;
    };
}