struct Outer_826BDED8;

struct Base_826BDED8 {
    virtual void Slot0();
    char unk4[0xc];
};

struct Link_826BDED8 {
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual bool Matches(int a, int b, bool c);
    Outer_826BDED8 *next;
};

struct Outer_826BDED8 : Base_826BDED8, Link_826BDED8 {};

extern "C" Outer_826BDED8 *fn_826BDED8(Link_826BDED8 *link, int a, int b)
{
    Link_826BDED8 *it = link;
    for (; it != 0; it = it->next) {
        if (it->Matches(a, b, false)) {
            return static_cast<Outer_826BDED8 *>(it);
        }
    }
    return 0;
}
