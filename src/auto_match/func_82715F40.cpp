/* GFx mouse state: generates the button events (drag over/out, release, release
 * outside, roll over/out, press) for one mouse and stores the new active entity. */
struct EventId_82715F40 {
    unsigned int id;           /* 0x0 */
    unsigned int wcharCode;    /* 0x4 */
    short keyCode;             /* 0x8 */
    unsigned char asciiCode;   /* 0xa */
    signed char mouseIndex;    /* 0xb */
    signed char rollOverCnt;   /* 0xc */
    unsigned char keysState;   /* 0xd */

    EventId_82715F40(unsigned int eventId)
        : id(eventId), wcharCode(0), keyCode(0), asciiCode(0), rollOverCnt(0), keysState(0)
    {
    }
};

struct ButtonEventId_82715F40 : EventId_82715F40 {
    ButtonEventId_82715F40(unsigned int eventId, unsigned int mouse = 0,
                           unsigned int rollOver = 0)
        : EventId_82715F40(eventId)
    {
        mouseIndex = (signed char)mouse;
        rollOverCnt = (signed char)rollOver;
    }
};

struct Character_82715F40 {
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void V06();
    virtual void V07();
    virtual void V08();
    virtual void V09();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual void V23();
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29();
    virtual void V30();
    virtual void V31();
    virtual void V32();
    virtual void V33();
    virtual void V34();
    virtual void V35();
    virtual void V36();
    virtual void V37();
    virtual void V38();
    virtual void V39();
    virtual void V40();
    virtual void V41();
    virtual void V42();
    virtual void V43();
    virtual void V44();
    virtual void V45();
    virtual void V46();
    virtual void V47();
    virtual void V48();
    virtual void V49();
    virtual void V50();
    virtual void V51();
    virtual void V52();
    virtual void V53();
    virtual void V54();
    virtual void V55();
    virtual void V56();
    virtual void V57();
    virtual bool OnButtonEvent(const EventId_82715F40 &id); /* 0xe8 */

    int refCount; /* 0x04 */
    char pad08[0x84];
    unsigned int pad8C : 18; /* 0x8c */
    unsigned int trackAsMenu : 1;
    unsigned int pad8Cb : 13;
    char pad90[3];
    unsigned char rollOverCnt; /* 0x93 */

    unsigned int IncrementRollOverCnt()
    {
        return rollOverCnt++;
    }
    unsigned int DecrementRollOverCnt()
    {
        return (rollOverCnt != 0) ? --rollOverCnt : ~0u;
    }
    bool GetTrackAsMenu() const
    {
        return trackAsMenu;
    }
};

extern "C" void fn_8267C498(Character_82715F40 *object);

struct Ptr_82715F40 {
    Character_82715F40 *object;

    ~Ptr_82715F40()
    {
        if (object) {
            fn_8267C498(object);
        }
    }
    __forceinline Ptr_82715F40 &operator=(const Ptr_82715F40 &other)
    {
        if (other.object) {
            other.object->refCount++;
        }
        if (object) {
            fn_8267C498(object);
        }
        object = other.object;
        return *this;
    }
    __forceinline Ptr_82715F40 &operator=(Character_82715F40 *other)
    {
        if (other) {
            other->refCount++;
        }
        if (object) {
            fn_8267C498(object);
        }
        object = other;
        return *this;
    }
    Character_82715F40 *operator->() const
    {
        return object;
    }
    operator Character_82715F40 *() const
    {
        return object;
    }
};

struct MouseState_82715F40 {
    char pad00[0xc];
    unsigned int buttonState;     /* 0x0c */
    unsigned int buttonStateLast; /* 0x10 */
    char pad14[0xc];
    unsigned char pad20a : 2;     /* 0x20 */
    unsigned char insideEntityLast : 1;
    unsigned char pad20b : 5;
};

/* noalias: the two getters return their pointer through a hidden result slot and
 * the original keeps both pointers in registers across the later virtual calls,
 * i.e. it knows the callees do not retain the address of the slot. */
extern "C" {
__declspec(noalias) Ptr_82715F40 fn_82715DE8(MouseState_82715F40 *ms);
__declspec(noalias) Ptr_82715F40 fn_82715E48(MouseState_82715F40 *ms);
void fn_82715EA8(MouseState_82715F40 *ms, Character_82715F40 *entity);
}

extern "C" void fn_82715F40(unsigned int mouseIndex, MouseState_82715F40 *ms)
{
    Ptr_82715F40 activeEntity = fn_82715DE8(ms);
    Ptr_82715F40 topmostEntity = fn_82715E48(ms);

    if (ms->buttonStateLast & 1) {
        if (!ms->insideEntityLast) {
            if (topmostEntity == activeEntity) {
                if (activeEntity) {
                    activeEntity->OnButtonEvent(ButtonEventId_82715F40(
                        0x8000, mouseIndex, activeEntity->IncrementRollOverCnt()));
                }
                ms->insideEntityLast = true;
            }
        } else {
            if (topmostEntity != activeEntity) {
                if (activeEntity) {
                    activeEntity->OnButtonEvent(ButtonEventId_82715F40(
                        0x10000, mouseIndex, activeEntity->DecrementRollOverCnt()));
                }
                ms->insideEntityLast = false;
            }
        }
        if (!activeEntity || activeEntity->GetTrackAsMenu()) {
            if (topmostEntity && topmostEntity != activeEntity && topmostEntity->GetTrackAsMenu()) {
                activeEntity = topmostEntity;
                activeEntity->OnButtonEvent(ButtonEventId_82715F40(
                    0x8000, mouseIndex, activeEntity->IncrementRollOverCnt()));
                ms->insideEntityLast = true;
            }
        }
        if ((ms->buttonState & 1) == 0) {
            if (activeEntity) {
                if (ms->insideEntityLast) {
                    activeEntity->OnButtonEvent(ButtonEventId_82715F40(0x800, mouseIndex));
                } else {
                    if (!activeEntity->GetTrackAsMenu()) {
                        activeEntity->OnButtonEvent(
                            ButtonEventId_82715F40(0x1000, mouseIndex));
                    }
                    activeEntity = 0;
                }
            }
        }
    }
    if ((ms->buttonStateLast & 1) == 0) {
        if (topmostEntity != activeEntity) {
            if (activeEntity) {
                activeEntity->OnButtonEvent(ButtonEventId_82715F40(
                    0x4000, mouseIndex, activeEntity->DecrementRollOverCnt()));
            }
            activeEntity = topmostEntity;
            if (activeEntity) {
                activeEntity->OnButtonEvent(ButtonEventId_82715F40(
                    0x2000, mouseIndex, activeEntity->IncrementRollOverCnt()));
            }
            ms->insideEntityLast = true;
        }
        if (ms->buttonState & 1) {
            if (activeEntity) {
                activeEntity->OnButtonEvent(ButtonEventId_82715F40(0x400, mouseIndex));
            }
            ms->insideEntityLast = true;
        }
    }
    fn_82715EA8(ms, activeEntity);
}
