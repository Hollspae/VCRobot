#include "VCRobot.h"
#include <cmath>

namespace VCRobot {

    sf::RenderWindow* VCRobot::renderWindow = nullptr;

    void VCRobot::SetRenderWindow(sf::RenderWindow* window) {
        renderWindow = window;
    }

    VCRobot::VCRobot(float x, float y, float rotation)
        : x(x), y(y), rotation(0.f), stepSize(10.f),
        cleaning(false), visible(false)
    {
        this->rotation = std::fmod(rotation, 360.f);
        if (this->rotation < 0.f)
            this->rotation += 360.f;
    }

    VCRobot::~VCRobot() = default;

    bool VCRobot::SetTextures(const std::string& fileOn, const std::string& fileOff) {
        bool okOn = textureOn.loadFromFile(fileOn);
        bool okOff = textureOff.loadFromFile(fileOff);

        if (okOn)  spriteOn.setTexture(textureOn);
        if (okOff) spriteOff.setTexture(textureOff);

        return okOn && okOff;
    }

    void VCRobot::Draw(bool visible) {
        this->visible = visible;

        if (!this->visible || renderWindow == nullptr)
            return;

        sf::Sprite& spr = cleaning ? spriteOn : spriteOff;

        sf::FloatRect b = spr.getLocalBounds();
        spr.setOrigin(b.width / 2.f, b.height / 2.f);
        spr.setPosition(x, y);

        spr.setRotation(rotation - 90.f);

        renderWindow->draw(spr);
    }

    void VCRobot::Show() { Draw(true); }
    void VCRobot::Hide() { Draw(false); }

    void VCRobot::MoveForward()
    {
    }

    void VCRobot::MoveBackward()
    {
    }

    void VCRobot::CleaningOn() {
        cleaning = true;
        if (visible) Draw(true);
    }

    void VCRobot::CleaningOff() {
        cleaning = false;
        if (visible) Draw(true);
    }

    bool VCRobot::IsCleanOn() const {
        return cleaning;
    }

    void VCRobot::SetStepSize(float step) {
        stepSize = step;
    }

    float VCRobot::GetStepSize() const {
        return stepSize;
    }

    void VCRobot::Rotate(float angle) {
        rotation = std::fmod(angle, 360.f);
        if (rotation < 0.f)
            rotation += 360.f;
        if (visible) Draw(true);
    }

    void VCRobot::TurnRight(float degrees) {
        Rotate(rotation + degrees);
    }

    void VCRobot::TurnLeft(float degrees) {
        Rotate(rotation - degrees);
    }

    sf::Vector2f VCRobot::GetPosition() const {
        return sf::Vector2f(x, y);
    }

    float VCRobot::GetRotation() const {
        return rotation;
    }

    bool VCRobot::CanMoveForward() const
    {
        return false;
    }

    bool VCRobot::CanMoveBackward() const
    {
        return false;
    }

    sf::FloatRect VCRobot::GetBounds() const
    {
        return sf::FloatRect();
    }

    sf::FloatRect VCRobot::GetBounds(float x, float y) const
    {
        return sf::FloatRect();
    }

    sf::Vector2u VCRobot::GetFieldSize() {
        if (renderWindow)
            return renderWindow->getSize();
        return sf::Vector2u(0, 0);
    }
}