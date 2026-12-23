#ifndef GAME_ANIMATION_CBONEREQUEST_H
#define GAME_ANIMATION_CBONEREQUEST_H

// Something a bone controller was asked to do, until it is finished.
class cBoneRequest
{
public:
    enum EKind { KIND_Angles = 2 };     // cAngleRequest

    virtual int Virtual0();
    virtual bool IsFinished();
    virtual int GetKind();              // an EKind
    virtual bool Matches(cBoneRequest* Other);
    virtual void Extend(int Unknown);
};

// Turns the bone to three angles, in degrees.
class cAngleRequest : public cBoneRequest
{
public:
    cAngleRequest(float X, float Y, float Z);

    virtual int Virtual0();
    virtual bool IsFinished();
    virtual int GetKind();
    virtual bool Matches(cBoneRequest* Other);
    virtual void Extend(int Unknown);

    void SetAngles(float Y, float X, float Z);

    float Unknown04;
    float Unknown08;
    float m_X;                          // 0x0C
    float m_Y;                          // 0x10
    float m_Z;                          // 0x14
};

#endif // GAME_ANIMATION_CBONEREQUEST_H
