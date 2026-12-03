struct Target_826993D0 {
    unsigned char pad0[0x10];
    void *handler; /* 0x10 */
};

struct Slot_826993D0 {
    Target_826993D0 *target;
};

struct Inner_826993D0 {
    unsigned char pad0[0x8];
    Slot_826993D0 slot; /* 0x8 */
};

struct Holder_826993D0 {
    unsigned char pad0[0x78];
    Inner_826993D0 *inner; /* 0x78 */
};

struct Arg_826993D0 {
    unsigned char data[0x10];
};

struct Obj_826993D0;

extern "C" void *fn_82695520(Arg_826993D0 *arg, Obj_826993D0 *o);
extern "C" void fn_82696330(Arg_826993D0 *arg);
extern "C" Inner_826993D0 *fn_8269F500(Obj_826993D0 *o);

struct Obj_826993D0 {
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual Holder_826993D0 *GetHolder();

    unsigned char pad4[0x62];
    unsigned char flags; /* 0x66 */
    unsigned char pad67[0x19];
    int inner; /* 0x80 */

    Inner_826993D0 *GetInner()
    {
        if (inner == 0) {
            return fn_8269F500(this);
        }
        return (Inner_826993D0 *)inner;
    }
};

struct Visitor_826993D0 {
    virtual void Slot0();
    virtual void Visit(Slot_826993D0 *slot, void *arg, int flags);
};

struct List_826993D0 {
    Obj_826993D0 **items;
    unsigned int count;
    void VisitFlagged(Visitor_826993D0 *visitor);
};

void List_826993D0::VisitFlagged(Visitor_826993D0 *visitor)
{
    unsigned int n = count;
    unsigned int i;

    for (i = 0; i < n; i++) {
        Obj_826993D0 *o = items[i];
        if (o->flags & 0x80) {
            Inner_826993D0 *in = o->GetInner();
            Slot_826993D0 *slot;

            if (in != 0) {
                slot = &in->slot;
            } else {
                slot = &o->GetHolder()->inner->slot;
            }
            if (slot->target->handler != 0) {
                Arg_826993D0 arg;
                visitor->Visit(slot, fn_82695520(&arg, o), 0);
                fn_82696330(&arg);
            }
        }
    }
}
