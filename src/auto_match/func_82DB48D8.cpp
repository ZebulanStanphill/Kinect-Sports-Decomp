#include "havok/hkBase.h"

struct Owner_82DB48D8;

class Listener_82DB48D8
{
  public:
    virtual void slot00();
    virtual void slot04();
    virtual void slot08();
    virtual void slot0C();
    virtual void slot10();
    virtual void slot14();
    virtual void slot18();
    virtual void slot1C();
    virtual void slot20();
    virtual void slot24();
    virtual void slot28();
    virtual void slot2C();
    virtual void slot30();
    virtual void slot34();
    virtual void slot38();
    virtual void slot3C();
    virtual void slot40();
    virtual void notify(Owner_82DB48D8 *owner, int arg); // +0x44
};

struct Owner_82DB48D8 {
    hkUint8 m_pad0[0x14];
    Listener_82DB48D8 *m_listener; // +0x14
    hkUint8 m_pad18[0x27 - 0x18];
    hkUint8 m_flags; // +0x27
};

class Handler_82DB48D8
{
  public:
    hkBool handle(Owner_82DB48D8 *owner, int arg);
};

hkBool Handler_82DB48D8::handle(Owner_82DB48D8 *owner, int arg)
{
    owner->m_flags |= 1;
    owner->m_listener->notify(owner, arg);
    return (owner->m_flags & 8) == 0;
}
