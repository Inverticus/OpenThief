#ifndef GAME_CORE_CREFPTR_H
#define GAME_CORE_CREFPTR_H

class cRefCounted
{
public:
    cRefCounted();
    virtual ~cRefCounted();
    virtual void AddRef();
    virtual void Release();
};

// Shares ownership of a cRefCounted object.
template <class T> class cRefPtr
{
public:
    cRefPtr() : m_Object(0) {}
    cRefPtr(T* Object) : m_Object(Object)
    {
        if (m_Object)
            m_Object->AddRef();
    }
    cRefPtr(const cRefPtr& Other) : m_Object(Other.m_Object)
    {
        if (m_Object)
            m_Object->AddRef();
    }
    ~cRefPtr() { if (m_Object) m_Object->Release(); }

    cRefPtr& operator=(const cRefPtr& Other)
    {
        T* Old = m_Object;
        m_Object = Other.m_Object;
        if (m_Object)
            m_Object->AddRef();
        if (Old)
            Old->Release();
        return *this;
    }

    bool IsValid() const { return m_Object != 0; }
    bool operator==(const cRefPtr& Other) const { return m_Object == Other.m_Object; }
    bool operator!=(const cRefPtr& Other) const { return m_Object != Other.m_Object; }
    T* Get() const { return m_Object; }
    T* operator->() const { return m_Object; }

private:
    T* m_Object;
};

#endif // GAME_CORE_CREFPTR_H
