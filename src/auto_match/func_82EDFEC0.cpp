// Prepares a conversion between two formats: converts the ends whose type is 0 or 3, fixes up
// 8-bit integer formats, then checks the source format, copies its settings (each 16-bit value
// repeated in both halves of a word) and checks the destination format.
struct Format_82EDFEC0 {
    char pad0[0xe];
    unsigned short bits;
    int type;
};

struct Obj_82EDDF88 {
    Format_82EDFEC0 *dst;
    Format_82EDFEC0 *src;
    char pad8[0x5C - 0x8];
    unsigned int m5C;
    unsigned int m60;
    unsigned int m64;
    unsigned int m68;
    unsigned int m6C;
    unsigned int m70;
    unsigned int m74;
    unsigned int m78;

    void Build();
};

extern "C" {
void fn_82EDE100(Obj_82EDDF88 *o);
void fn_82EDE388(Obj_82EDDF88 *o);
int fn_82EDE770(Format_82EDFEC0 *format, Obj_82EDDF88 *o);
int fn_82EDE890(Obj_82EDDF88 *o);
void fn_82EDF9F8(Obj_82EDDF88 *o);
}

extern "C" int fn_82EDFEC0(Obj_82EDDF88 *o)
{
    int dtype = o->dst->type;
    int stype = o->src->type;
    int hr;
    if (dtype == 0 || dtype == 3)
        fn_82EDE100(o);
    if (stype == 0 || stype == 3)
        o->Build();
    if ((dtype == 0 && o->dst->bits == 8) || (stype == 0 && o->src->bits == 8))
        fn_82EDE388(o);
    hr = fn_82EDE770(o->src, o);
    if (hr != 0)
        return hr;
    o->m5C = o->m6C << 16 | o->m6C;
    o->m60 = o->m70;
    o->m68 = o->m78;
    o->m64 = o->m74 << 16 | o->m74;
    hr = fn_82EDE770(o->dst, o);
    if (hr != 0)
        return hr;
    hr = fn_82EDE890(o);
    if (hr != 0)
        return hr;
    fn_82EDF9F8(o);
    return 0;
}
