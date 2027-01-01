#include "xdk/vectorintrinsics.h"

struct Entry_82A01F88 {
    __vector4 first, second;
    float x, y, z;
    int a, b, c, d, e, f, enabled;
    char pad[0x4b50 - 0x48];

    Entry_82A01F88()
    {
        first = __vspltisw(0);
        second = __vspltisw(0);
        x = 0.0f;
        y = 0.0f;
        z = 0.0f;
        a = 0;
        b = 0;
        d = 0;
        e = 0;
        f = 0;
        c = 0;
        enabled = 1;
    }
};

struct Manager_82A01F88 {
    char header[16];
    Entry_82A01F88 entries[6];
    __vector4 samples[0x12c0];
    Manager_82A01F88();
};

extern "C" Manager_82A01F88 *lbl_83218C48;
extern "C" void fn_82A0D760(__vector4 *);
extern "C" void fn_829FD078(Manager_82A01F88 *);

Manager_82A01F88::Manager_82A01F88()
{
    int i;
    __vector4 *sample = samples;
    for (i = 0x12bf; i >= 0; --i)
        fn_82A0D760(sample++);
    lbl_83218C48 = this;
    fn_829FD078(this);
}
