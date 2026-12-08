class Object_826F0128
{
  public:
    Object_826F0128(void *owner) : owner(owner), dirty(0)
    {
    }

    virtual ~Object_826F0128();

    void *owner;
    unsigned char dirty;
};

struct Style_826F0128 {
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

class Format_826F0128
{
  public:
    Style_826F0128 style;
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

class Interface_826F0128 : public Format_826F0128
{
  public:
    Interface_826F0128()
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

    virtual ~Interface_826F0128();
};

class NumberNode_826F0128 : public Object_826F0128, public Interface_826F0128
{
  public:
    NumberNode_826F0128(double value);
    virtual ~NumberNode_826F0128();

    int m1c;
    double value;
    int m28;
    char pad2c[0x15b];
    char buffer[1];
};

NumberNode_826F0128::NumberNode_826F0128(double value) : Object_826F0128(0), m1c(0), value(value), m28(0)
{
    text = buffer;
    buffer[0] = 0;
    style.SetType(3);
}
