extern "C" {
extern char lbl_8200579C[];
struct Message_82720000;
struct Buffer_82720000;
void fn_826828D8(Message_82720000 *message);
void fn_82696330(Buffer_82720000 *buffer);
}

struct Buffer_82720000 {
    unsigned char data[16];

    Buffer_82720000()
    {
        data[0] = 0;
    }

    ~Buffer_82720000()
    {
        fn_82696330(this);
    }
};

struct Position_82720000 {
    int x; /* 0x0 */
    int y; /* 0x4 */
};

struct Range_82720000 {
    int begin; /* 0x0 */
    int end;   /* 0x4 */

    void Clear()
    {
        begin = 0;
        end = 0;
    }
};

struct Message_82720000 {
    void *vtable;            /* 0x0 */
    Buffer_82720000 *buffer; /* 0x4 */
    int size;                /* 0x8 */
    Range_82720000 range;    /* 0xc */
    unsigned char flag;      /* 0x14 */
    int kind;                /* 0x18 */
    int x;                   /* 0x1c */
    int y;                   /* 0x20 */

    Message_82720000(Buffer_82720000 *buffer_, int size_, int kind_, int x_, int y_)
        : vtable(lbl_8200579C), buffer(buffer_), size(size_), flag(0), kind(kind_), x(x_), y(y_)
    {
        range.Clear();
    }

    ~Message_82720000()
    {
        fn_826828D8(this);
    }
};

class Target_82720000
{
  public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void send(Message_82720000 *message, int argument, int flags);
};

struct Link_82720000 {
    Target_82720000 *target; /* 0x0 */
    int argument;            /* 0x4 */
};

struct Object_82720000 {
    int unknown0;               /* 0x0 */
    Position_82720000 position; /* 0x4 */
};

extern "C" void fn_82720000(Object_82720000 *self, int kind, int size, Link_82720000 *link)
{
    Buffer_82720000 buffer;
    Message_82720000 message(&buffer, size, kind, self->position.x, self->position.y);

    link->target->send(&message, link->argument, 0);
}
