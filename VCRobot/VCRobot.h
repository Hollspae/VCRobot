#pragma once
#include <SFML/Graphics.hpp>
#include <string>

namespace VCRobotLib {

    class VCRobot {
    public:
        VCRobot(float x, float y, float rotation);
        virtual ~VCRobot();

        void Draw(bool action);
        void Show();  
        void Hide();  

        bool IsVisible() const;

        void MoveForward();
        void MoveBackward();

        void  SetStepSize(float s);
        float GetStepSize() const;

        void TurnLeft(float angle);   
        void TurnRight(float angle);  
        void Rotate(float angle);     

        void CleaningOn();
        void CleaningOff();
        bool IsCleanOn() const;

        sf::Vector2f GetPosition() const;
        float GetRotation() const;

        bool CanMoveForward() const;
        bool CanMoveBackward() const;

        bool SetTextures(const std::string& nameFileOn, const std::string& nameFileOff);

        static void SetRenderWindow(sf::RenderWindow* window);

    private:
        bool isCleaning = false;
        bool visible = false;
        sf::Vector2f position{ 0.f, 0.f };
        float rotation = 0.f;  
        float stepSize = 1.f;

        sf::Texture textureOn;
        sf::Texture textureOff;
        sf::Sprite  spriteOn;
        sf::Sprite  spriteOff;

        static sf::RenderWindow* renderWindow;
        static float NormalizeAngle(float a);
    };
}