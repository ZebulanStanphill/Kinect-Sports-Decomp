// Implicit destructor: destroys the tail member, the 64 slots last first (each slot's member, then
// its two pairs through the vector destructor iterator), then the base member.
extern "C" void fn_82A411B8(void *tail);
extern "C" void fn_82A412D8(void *member);
extern "C" void fn_82A40018(void *base);

struct Pair_82A41DA0 {
    char data[8];
    ~Pair_82A41DA0();
};

struct Member_82A41DA0 {
    char data[0xDC];

    ~Member_82A41DA0()
    {
        fn_82A412D8(this);
    }
};

struct Slot_82A41DA0 {
    int id;                 /* 0x0 */
    Pair_82A41DA0 pairs[2]; /* 0x4 */
    Member_82A41DA0 member; /* 0x14 */
};

struct Tail_82A41DA0 {
    char data[4];

    ~Tail_82A41DA0()
    {
        fn_82A411B8(this);
    }
};

struct Base_82A41DA0 {
    char data[0x24];

    ~Base_82A41DA0()
    {
        fn_82A40018(this);
    }
};

struct Obj_82A41DA0 {
    int header;              /* 0x0 */
    Base_82A41DA0 base;      /* 0x4 */
    Slot_82A41DA0 slots[64]; /* 0x28 */
    Tail_82A41DA0 tail;      /* 0x3C28 */
    ~Obj_82A41DA0();
};

Obj_82A41DA0::~Obj_82A41DA0()
{
}
