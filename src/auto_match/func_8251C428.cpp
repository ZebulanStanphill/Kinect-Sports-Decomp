extern "C" {
unsigned char fn_8288B760(void *obj);
unsigned char fn_828A9210(void *obj);
void fn_828A93C8(void *obj, int value);
}

struct Obj_8251C428;

class Receiver_8251C428
{
  public:
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0C();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1C();
    virtual void Slot20();
    virtual void Slot24();
    virtual void Slot28();
    virtual void Slot2C();
    virtual void Slot30();
    virtual void Slot34();
    virtual void Slot38();
    virtual void Slot3C();
    virtual void Slot40();
    virtual void Slot44();
    virtual void Slot48();
    virtual void Slot4C();
    virtual void Slot50();
    virtual void Slot54();
    virtual void Slot58();
    virtual void Slot5C();
    virtual void Slot60();
    virtual void Slot64();
    virtual void Slot68();
    virtual int Get(Obj_8251C428 *obj, bool *found);
};

struct Obj_8251C428 {
    char pad[0x10];
    Receiver_8251C428 *receiver;
};

extern "C" void fn_8251C428(Obj_8251C428 *self)
{
    if (fn_8288B760(self) && fn_828A9210(self)) {
        bool found = false;
        int value = self->receiver->Get(self, &found);
        if (found)
            fn_828A93C8(self, value);
    }
}
