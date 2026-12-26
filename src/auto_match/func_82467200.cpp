typedef unsigned int size_t;

extern "C" void *fn_8265C9E0(size_t size);

struct Vec4_82467200 {
    float x;
    float y;
    float z;
    float w;
};

struct Src_82467200 {
    int a80;
    int a84;
    int a88;
    int a8c;
    int a90;
    int a94;
    int a98;
    float a9c;
    int aa0;
    int aa4;
    int aa8;
};

struct Obj_82467200 {
    int a00;
    int a04;
    int a08;
    unsigned int a0c;
    int sel[2];
    float f18;
    int a1c;
    int a20;
    int a24;
    int a28;
    int a2c;
    int a30;
    float f34;
    int a38;
    float v[4];

    static __forceinline void *operator new(size_t size)
    {
        return fn_8265C9E0(size);
    }

    __forceinline Obj_82467200(const Src_82467200 &s, unsigned int idx, Vec4_82467200 vec, const int *found)
        : a04(s.a84), a08(s.a88), a0c(idx), f18(0.0f), a1c(s.a8c), a20(s.a90), f34(s.a9c), a38(s.aa0)
    {
        v[0] = vec.x;
        v[1] = vec.y;
        v[2] = vec.z;
        v[3] = vec.w;
        a00 = s.a80;
        a28 = s.a94;
        a2c = s.a98;
        a30 = s.aa8;
        a24 = *found;
        if (s.a84 == 0) {
            sel[idx] = 0;
            sel[1 - idx] = 1;
        } else {
            sel[0] = 0;
            sel[1] = 1;
        }
    }
};

extern "C" Obj_82467200 *fn_82467200(char *source)
{
    // The constructor assumes a matching entry exists and the selector is either 0 or 1.
    int *found = 0;
    int *e = (int *)(source + 0x200);
    unsigned int i = 0;

    do {
        if (*e == *(int *)(source + 0x8c)) {
            found = (int *)((i + 0xd) * 0x28 + source);
            break;
        }
        i++;
        e += 10;
    } while (i < 0xc);

    int n = *(int *)(source + 4);
    if (n >= 11) {
        n = 11;
    }
    Vec4_82467200 v = *(Vec4_82467200 *)(source + (n + 0x41) * 0x10);
    return new Obj_82467200(*(Src_82467200 *)(source + 0x80), *(unsigned int *)(source + 0x1f4), v, found);
}
