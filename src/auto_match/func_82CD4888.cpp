// Prepares a conversion between two formats: converts the ends whose type is 0 or 3, fixes up
// 8-bit integer formats, then checks the source format, copies its settings (each 16-bit value
// repeated in both halves of a word) and checks the destination format.
struct Format_82CD4888 {
    char pad0[0xe];
    unsigned short bits;
    int type;
};

struct Obj_82CD26A0 {
    Format_82CD4888 *dst;
    Format_82CD4888 *src;
    char pad8[0x60 - 0x8];
    unsigned int m60;
    unsigned int m64;
    unsigned int m68;
    unsigned int m6C;
    unsigned int m70;
    unsigned int m74;
    unsigned int m78;
    unsigned int m7C;

    void Build();
};

extern "C" {
void fn_82CD2818(Obj_82CD26A0 *o);
void fn_82CD2AA0(Obj_82CD26A0 *o);
int fn_82CD2E88(Format_82CD4888 *format, Obj_82CD26A0 *o);
int fn_82CD2FA8(Obj_82CD26A0 *o);
void fn_82CD4488(Obj_82CD26A0 *o);
}

extern "C" int fn_82CD4888(Obj_82CD26A0 *o)
{
    int dtype = o->dst->type;
    int stype = o->src->type;
    int hr;
    if (dtype == 0 || dtype == 3)
        fn_82CD2818(o);
    if (stype == 0 || stype == 3)
        o->Build();
    if ((dtype == 0 && o->dst->bits == 8) || (stype == 0 && o->src->bits == 8))
        fn_82CD2AA0(o);
    hr = fn_82CD2E88(o->src, o);
    if (hr != 0)
        return hr;
    o->m60 = o->m70 << 16 | o->m70;
    o->m64 = o->m74;
    o->m6C = o->m7C;
    o->m68 = o->m78 << 16 | o->m78;
    hr = fn_82CD2E88(o->dst, o);
    if (hr != 0)
        return hr;
    hr = fn_82CD2FA8(o);
    if (hr != 0)
        return hr;
    fn_82CD4488(o);
    return 0;
}
