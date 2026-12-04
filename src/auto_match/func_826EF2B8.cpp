struct Text_826EF2B8 {
    const char *text;
    int length;

    Text_826EF2B8()
    {
    }

    Text_826EF2B8(const char *t, int n) : text(t), length(n)
    {
    }
};

struct Value_826EF2B8 {
    char pad0[8];
    unsigned char converted;
    char pad9[3];
    unsigned char flags;
    char padD[3];
    Text_826EF2B8 text;
};

extern "C" char lbl_82196F18[];
extern "C" char lbl_82196F10[];

extern "C" void fn_826EF2B8(Value_826EF2B8 *value)
{
    if (value->converted != 0) {
        return;
    }
    if ((value->flags & 0x40) == 0) {
        value->text =
            (value->flags & ~0x7f) != 0 ? Text_826EF2B8(lbl_82196F18, 4) : Text_826EF2B8(lbl_82196F10, 5);
    }
    value->converted = 1;
}
