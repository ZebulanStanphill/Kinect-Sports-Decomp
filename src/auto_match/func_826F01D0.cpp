class Object_826F01D0
{
  public:
    Object_826F01D0(void *owner) : owner(owner), dirty(0)
    {
    }

    virtual ~Object_826F01D0();

    void *owner;
    unsigned char dirty;
};

struct Style_826F01D0 {
    void SetType(unsigned int newType)
    {
        type = newType;
        flag = 0;
    }

    unsigned int type : 4;
    unsigned int flag : 1;
    unsigned int level : 5;
    unsigned int bits10 : 22;
};

class Format_826F01D0
{
  public:
    Style_826F01D0 style;
    unsigned char f14_7 : 1;
    unsigned char f14_6 : 1;
    unsigned char f14_1 : 5;
    unsigned char f14_0 : 1;
    unsigned char b15;
    unsigned char f16_7 : 1;
    unsigned char f16_4 : 3;
    unsigned char f16_0 : 4;
    char *text;
};

class Interface_826F01D0 : public Format_826F01D0
{
  public:
    Interface_826F01D0()
    {
        style.type = 0;
        style.flag = 1;
        style.level = 1;
        f14_7 = 0;
        f14_6 = 1;
        f14_1 = 0;
        b15 = 0;
        f16_7 = 1;
        f16_4 = 0;
        text = 0;
    }

    virtual ~Interface_826F01D0();
};

class NumberNode_826F01D0 : public Object_826F01D0, public Interface_826F01D0
{
  public:
    NumberNode_826F01D0(void *owner, double value);
    virtual ~NumberNode_826F01D0();

    int m1c;
    double value;
    int m28;
    char pad2c[0x15b];
    char buffer[1];
};

NumberNode_826F01D0::NumberNode_826F01D0(void *owner, double value)
    : Object_826F01D0(owner), m1c(0), value(value), m28(0)
{
    text = buffer;
    buffer[0] = 0;
    style.SetType(3);
}
