struct Str_822CFB50;
struct StrPair_822CFB50;

extern "C" {
extern unsigned int lbl_83265A28;
extern float lbl_821CA45C[];
extern float lbl_82192604;
extern const char *lbl_821AD4A8[];
extern const char *lbl_821AD4B4[];
extern void fn_82230110(Str_822CFB50 *str, const char *text);
extern void fn_82230300(Str_822CFB50 *str, int built, int size);
extern void fn_822C1730(void *map, const StrPair_822CFB50 &pair);
}

struct Str_822CFB50 {
    Str_822CFB50(const char *text)
    {
        fn_82230110(this, text);
    }

    ~Str_822CFB50()
    {
        fn_82230300(this, 1, 0);
    }

    char pad[0x1c];
};

struct StrPair_822CFB50 {
    StrPair_822CFB50(const char *k, const char *v) : key(k), value(v)
    {
    }

    Str_822CFB50 key;
    Str_822CFB50 value;
};

struct Query_822CFB50 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual Query_822CFB50 *GetQuery();
};

struct Owner_822CFB50 {
    char pad0[0x8c0];
    Query_822CFB50 *query;
};

struct Self_822CFB50 {
    char pad0[0x14];
    Owner_822CFB50 *owner;
    void *speaker;
    char pad1c[0x170 - 0x1c];
    char *target;
};

extern "C" unsigned char fn_82A81CC0(Query_822CFB50 *query);
extern "C" void fn_822CCD18(void *speaker, const char *key, const char *value);

static __forceinline void SayOpponent_822CFB50(Self_822CFB50 *self, char *target, const char **lines)
{
    union {
        unsigned int u;
        float f;
    } cv;

    int idx;

    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    cv.u = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
    idx = (int)((cv.f - lbl_821CA45C[1]) * lbl_82192604);
    fn_822CCD18(self->speaker, "opponent_player", lines[idx]);
    if (target == 0)
        return;
    fn_822C1730(target + 0x54, StrPair_822CFB50("opponent_player", lines[idx]));
}

extern "C" void fn_822CFB50(Self_822CFB50 *self)
{
    Query_822CFB50 *query = self->owner->query->GetQuery();
    char *target = self->target;

    if (query != 0 && fn_82A81CC0(query) == 2)
        SayOpponent_822CFB50(self, target, lbl_821AD4A8);
    else
        SayOpponent_822CFB50(self, target, lbl_821AD4B4);
}
