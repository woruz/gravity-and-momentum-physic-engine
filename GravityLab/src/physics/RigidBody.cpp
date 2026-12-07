#include "RigidBody.hpp"

#include <cmath>
#include <stdexcept>

namespace gravitylab::physics
{
    namespace
    {
        void validateFinite(double value, const char *property)
        {
            if (!std::isfinite(value))
            {
                throw std::invalid_argument(property);
            }
        }

        void validateMass(double mass)
        {
            if (!std::isfinite(mass) || mass <= 0.0)
            {
                throw std::invalid_argument("Mass must be finite and greater than zero.");
            }
        }
    }

    RigidBody::RigidBody(
        double mass,
        double position,
        double velocity,
        double acceleration) : mass_(mass), position_(position), velocity_(velocity), acceleration_(acceleration)
    {
        validateMass(mass_);
        validateFinite(position_, "Position must be finite.");
        validateFinite(velocity_, "Velocity must be finite.");
        validateFinite(acceleration_, "Acceleration must be finite.");
    }

    // Getter need to look into it

    double RigidBody::getMass() const noexcept
    {
        return mass_;
    }

    double RigidBody::getPosition() const noexcept
    {
        return position_;
    }

    double RigidBody::getVelocity() const noexcept
    {
        return velocity_;
    }

    double RigidBody::getAcceleration() const noexcept
    {
        return acceleration_;
    }

    // Setters need to look into it

    void RigidBody::setMass(double mass)
    {
        validateMass(mass);
        mass_ = mass;
    }

    void RigidBody::setPosition(double position)
    {
        validateFinite(position, "Position must be finite.");
        position_ = position;
    }

    void RigidBody::setVelocity(double velocity)
    {
        validateFinite(velocity, "Velocity must be finite.");
        velocity_ = velocity;
    }

    void RigidBody::setAcceleration(double acceleration)
    {
        validateFinite(acceleration, "Acceleration must be finite.");
        acceleration_ = acceleration;
    }
}