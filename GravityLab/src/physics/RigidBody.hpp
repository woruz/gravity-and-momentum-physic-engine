#ifndef GRAVITYLAB_PHYSICS_RIGIDBODY_HPP
#define GRAVITYLAB_PHYSICS_RIGIDBODY_HPP

namespace gravitylab::physics {

    class RigidBody {
        public:
            explicit RigidBody(
                double mass,
                double position = 0.0,
                double velocity = 0.0,
                double acceleration = 0.0
            );

            // Readonly accessors
            double getMass() const noexcept;
            double getPosition() const noexcept;
            double getVelocity() const noexcept;
            double getAcceleration() const noexcept;

            // Controlled state modification
            void setMass(double mass);
            void setPosition(double position);
            void setVelocity(double velocity);
            void setAcceleration(double acceleration);

        private:
            double mass_;
            double position_;
            double velocity_;
            double acceleration_;
    };
}

#endif // GRAVITYLAB_PHYSICS_RIGIDBODY_HPP