#ifndef GAME_PHYSICS_CPHYSICSJOINT_H
#define GAME_PHYSICS_CPHYSICSJOINT_H

class cPhysicsObject;

// The motor of a hinge's constraint.
struct cHingeMotor
{
    char Unknown00[8];
    float m_Velocity;                   // 0x08
    float m_Force;                      // 0x0C
};

// The constraint of the physics engine under a joint.
struct cJointConstraint
{
    char Unknown00[0xE8];
    cHingeMotor* m_Motor;               // 0xE8, of a hinge
};

enum { JOINT_Hinge = 0, JOINT_Slider = 1 }; // cPhysicsJoint::m_Type

// A joint that holds a physics object to another, or to the world: a hinge or a slider with its motor.
class cPhysicsJoint
{
public:
    ~cPhysicsJoint();

    float GetMinAngle();
    float GetMaxAngle();
    bool IsUnlimited();                 // a hinge that turns all the way round
    void SetMotorVelocity(float Velocity);
    void SetMotorForce(float Force);
    float GetHingeFraction();           // how far it is between its limits
    float GetSliderFraction();
    void SetMotor(float Speed, float Force);    // of a slider
    float GetMaxPosition();
    float GetMinPosition();
    float GetMotorVelocity();           // of a slider
    float GetMotorForce();

    float GetFraction()
    {
        float Fraction = 0.0f;
        if (m_Type == JOINT_Hinge)
            Fraction = GetHingeFraction();
        else if (m_Type == JOINT_Slider)
            Fraction = GetSliderFraction();
        return Fraction;
    }

    char Unknown00[4];
    int m_Type;                         // 0x04
    cJointConstraint* m_Constraint;     // 0x08
    cPhysicsObject* m_Other;            // 0x0C
    cPhysicsObject* m_Body;             // 0x10
};

extern float GPhysicsToWorldScale;      // world units in one of the physics engine's

#endif // GAME_PHYSICS_CPHYSICSJOINT_H
