
#include <cmath>
#include <iostream>
#include <stdexcept>

#include "physics/RigidBody.hpp"

using gravitylab::physics::RigidBody;

namespace
{

    int testsPassed = 0;
    int testsFailed = 0;

    void expect(bool condition, const char *description)
    {
        if (condition)
        {
            ++testsPassed;
            std::cout << "[PASS] " << description << '\n';
        }
        else
        {
            ++testsFailed;
            std::cerr << "[FAIL] " << description << '\n';
        }
    }

    void testConstruction()
    {
        RigidBody body(5.0, 10.0, 2.0, -9.81);

        expect(body.getMass() == 5.0, "Mass initialized");
        expect(body.getPosition() == 10.0, "Position initialized");
        expect(body.getVelocity() == 2.0, "Velocity initialized");
        expect(body.getAcceleration() == -9.81,
               "Acceleration initialized");
    }

    void testDefaultState()
    {
        RigidBody body(5.0);

        expect(body.getPosition() == 0.0,
               "Default position is zero");

        expect(body.getVelocity() == 0.0,
               "Default velocity is zero");

        expect(body.getAcceleration() == 0.0,
               "Default acceleration is zero");
    }

    void testSetters()
    {
        RigidBody body(5.0);

        body.setPosition(20.0);
        body.setVelocity(10.0);
        body.setAcceleration(-9.81);

        expect(body.getPosition() == 20.0,
               "Position setter works");

        expect(body.getVelocity() == 10.0,
               "Velocity setter works");

        expect(body.getAcceleration() == -9.81,
               "Acceleration setter works");
    }

    void testIndependentObjects()
    {
        RigidBody first(5.0);
        RigidBody second(10.0);

        first.setPosition(100.0);

        expect(first.getPosition() == 100.0,
               "First object modified");

        expect(second.getPosition() == 0.0,
               "Second object remains unchanged");
    }

    void testInvalidMass()
    {
        bool exceptionThrown = false;

        try
        {
            RigidBody body(0.0);
        }
        catch (const std::invalid_argument &)
        {
            exceptionThrown = true;
        }

        expect(exceptionThrown,
               "Zero mass rejected");
    }

    void testInvalidSetterPreservesState()
    {
        RigidBody body(5.0);

        bool exceptionThrown = false;

        try
        {
            body.setMass(-10.0);
        }
        catch (const std::invalid_argument &)
        {
            exceptionThrown = true;
        }

        expect(exceptionThrown,
               "Negative mass rejected");

        expect(body.getMass() == 5.0,
               "Original mass preserved after failure");
    }

} // namespace

int main()
{
    testConstruction();
    testDefaultState();
    testSetters();
    testIndependentObjects();
    testInvalidMass();
    testInvalidSetterPreservesState();

    std::cout << "\n-------------------------\n";
    std::cout << "Passed: " << testsPassed << '\n';
    std::cout << "Failed: " << testsFailed << '\n';

    return testsFailed == 0 ? 0 : 1;
}
