typedef struct Params_8304DF58 {
    float scale;        /* 0x00 */
    unsigned int start; /* 0x04 */
    unsigned int end;   /* 0x08 */
    unsigned int pad0c; /* 0x0c */
    signed char vol;    /* 0x10 */
    unsigned char pad11[3];
    unsigned int pad14;
} Params_8304DF58;

class Voice_8304DF58
{
  public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void GetParams(Params_8304DF58 *out); /* 0x0c */
    virtual void SetParams(Params_8304DF58 *in);  /* 0x10 */
};

typedef struct State_8304DF58 {
    char pad00[0x1c];
    unsigned short count; /* 0x1c */
    char pad1e[0x28 - 0x1e];
    Voice_8304DF58 *voice; /* 0x28 */
    unsigned int f2c;
    unsigned int f30;
    int f34;
    int f38;
    int f3c;
    unsigned char f40;
    char pad41[3];
    unsigned int f44;
    int f48;
    int f4c;
    unsigned int f50;
    int f54;
    unsigned char f58;
} State_8304DF58;

extern "C" int fn_8304DE60(State_8304DF58 *p, int arg);

extern "C" int fn_8304DF58(State_8304DF58 *p)
{
    unsigned int limit;
    Params_8304DF58 params;

    p->f38 = p->f34 + p->f54;
    p->f44 = p->f3c + p->f44;
    p->f3c = p->f3c - p->f54;
    if (p->count != 1) {
        limit = p->f50;
    } else {
        limit = p->f30 + p->f2c;
    }
    if (p->f44 >= limit) {
        p->f3c -= p->f44 - limit;
        if (p->count != 1) {
            if (fn_8304DE60(p, p->f4c) != 1) {
                return 2;
            }
            if (p->count > 1) {
                p->count = p->count - 1;
            }
            p->f58 = p->f58 + 1;
            if (p->count == 1) {
                p->voice->GetParams(&params);
                params.end = 0;
                p->voice->SetParams(&params);
            }
        } else {
            p->f40 = 1;
        }
    } else {
        p->f54 = 0;
    }
    return 1;
}
