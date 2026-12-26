#include "game/SwappedBlock_82A86CB0.h"

extern template struct SwappedBlock_82A86CB0<44>;

struct Stream_82A8EBF8 {
    virtual void v0();
    virtual bool IsOpen();
    virtual void v8();
    virtual void vc();
    virtual bool Read(void *buffer, unsigned int size, void *bytesRead);
};

struct Range_82A8EBF8 {
    float epsilon;

    Range_82A8EBF8() : epsilon(1e-5f)
    {
    }
};

struct Pair_82A8EBF8 {
    Range_82A8EBF8 first;
    Range_82A8EBF8 second;

    Pair_82A8EBF8(Range_82A8EBF8 a = Range_82A8EBF8(), Range_82A8EBF8 b = Range_82A8EBF8())
        : first(a), second(b)
    {
    }
};

struct Def_82A8EBF8 {
    float x;
    float y;

    Def_82A8EBF8(Pair_82A8EBF8 pair = Pair_82A8EBF8()) : x(pair.first.epsilon), y(pair.second.epsilon)
    {
    }
};

extern "C" {
void fn_82A8C620(void *block, int bit, int count, void *out);
void fn_82A8C770(float *def, char *out, void *block, int bit);

int fn_82A8EBF8(Def_82A8EBF8 **defs, Stream_82A8EBF8 *stream, char *out)
{
    Def_82A8EBF8 *def;
    Def_82A8EBF8 *given = *defs;
    Def_82A8EBF8 local;
    unsigned char buf[41];
    SwappedBlock_82A86CB0<44> block;

    def = given ? given : &local;
    // Read uses the same stack address as the fallback definition. The field decoder
    // fn_82A8C770 ignores its first argument, so it never reads the overwritten value.
    if (!stream->IsOpen() || !stream->Read(buf, sizeof(buf), &local)) {
        return 0;
    }
    block.Set(buf, sizeof(buf));
    fn_82A8C620(&block, 0, 32, out);
    char *fields = out + 4;
    fn_82A8C770(&def->x, fields, &block, 32);
    fn_82A8C770(&def->y, fields + 52, &block, 178);
    return 1;
}
}
