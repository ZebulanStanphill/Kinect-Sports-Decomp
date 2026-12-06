struct Value_827418A8;

extern "C" {
void fn_82695FA0(Value_827418A8 *dst, const Value_827418A8 *src);
void fn_82696330(Value_827418A8 *value);
}

enum {
    VALUE_INTEGER = 4
};

struct Value_827418A8 {
    unsigned char type;
    char pad1[7];
    int integer;
    int pad12;

    Value_827418A8(int value)
    {
        type = VALUE_INTEGER;
        integer = value;
    }

    ~Value_827418A8()
    {
        fn_82696330(this);
    }

    Value_827418A8 &operator=(const Value_827418A8 &other)
    {
        fn_82695FA0(this, &other);
        return *this;
    }
};

extern "C" unsigned char fn_82681B80(void *members, void *environment, const char *name, Value_827418A8 *out);

/* Reads the a, b, c, d, tx and ty members of a matrix object (identity when missing). */
extern "C" Value_827418A8 *fn_827418A8(char *self, void *environment, Value_827418A8 *out)
{
    void *members = self + 0x10;

    if (!fn_82681B80(members, environment, "a", &out[0])) {
        out[0] = Value_827418A8(1);
    }
    if (!fn_82681B80(members, environment, "b", &out[1])) {
        out[1] = Value_827418A8(0);
    }
    if (!fn_82681B80(members, environment, "c", &out[2])) {
        out[2] = Value_827418A8(0);
    }
    if (!fn_82681B80(members, environment, "d", &out[3])) {
        out[3] = Value_827418A8(1);
    }
    if (!fn_82681B80(members, environment, "tx", &out[4])) {
        out[4] = Value_827418A8(0);
    }
    if (!fn_82681B80(members, environment, "ty", &out[5])) {
        out[5] = Value_827418A8(0);
    }
    return out;
}
