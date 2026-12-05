// Constructor of a class with three bases: the first (constructed by fn_83033978) has a second vtable
// pointer at +0x1C, the second (fn_8300C9E8) sits at +0xA8, and the third (+0xAC, vtable lbl_821968A4)
// is built inline. The class's own fields are a zeroed triple at +0xB8 and three 0x20-byte slots.
// The constructors and vtables are mapped onto the game's names by the alias file.
class Primary_8302EF18
{
  public:
    virtual void primarySlot0();
    char pad4[0x18];
};

class Secondary_8302EF18
{
  public:
    virtual void secondarySlot0();
    char pad20[0x88];
};

class Base_83033978 : public Primary_8302EF18, public Secondary_8302EF18
{
  public:
    Base_83033978();
};

class Base_8300C9E8
{
  public:
    Base_8300C9E8();
    virtual void slot0();
};

class Base_821968A4
{
  public:
    Base_821968A4() : first(0), second(0)
    {
    }

    virtual void slot0();
    int first;
    int second;
};

struct Slot_8302EF18 {
    Slot_8302EF18() : begin(0), end(0), capacity(0), id(-1)
    {
    }

    int begin;
    int end;
    int capacity;
    int pad0C;
    int id;
    int pad14[3];
};

class Obj_8302EF18 : public Base_83033978, public Base_8300C9E8, public Base_821968A4
{
  public:
    Obj_8302EF18();
    virtual void primarySlot0();
    virtual void secondarySlot0();
    int begin;
    int end;
    int capacity;
    int padC4[3];
    Slot_8302EF18 slots[3];
};

Obj_8302EF18::Obj_8302EF18() : begin(0), end(0), capacity(0)
{
}
