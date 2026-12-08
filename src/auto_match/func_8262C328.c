typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float f[4];
} __vector4;

__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);

typedef struct Property_8262C328 {
    unsigned int id;
    char pad[12];
} Property_8262C328;

extern void fn_82563B68(int object, int first, int second);

static __forceinline unsigned char HasProperty(char *object, unsigned int id)
{
    int i;
    int count = *(int *)(object + 0x7c);
    for (i = 0; i < count; ++i) {
        if ((*(Property_8262C328 **)(object + 0x78))[i].id == id)
            return 1;
    }
    return 0;
}

unsigned char fn_8262C328(char *state, char *actor, char *object)
{
    __vector4 local;
    __vector4 delta;
    char **it;
    char **end;
    unsigned char type;
    char immediate;
    float metric;
    float limit;

    fn_82563B68((int)object, (int)&local, (int)&delta);
    end = *(char ***)(state + 0x14c);
    it = *(char ***)(state + 0x148);
    if (actor == 0)
        return 0;
    for (; it < end; ++it) {
        char *excluded = *it;
        if (actor == excluded || object == excluded)
            return 0;
    }

    type = *(unsigned char *)(object + 0xe8);
    delta = __vsubfp(delta, local);
    immediate = type == 5 || type == 4;
    if (!immediate) {
        if (*(void **)(actor + 0x7d4) == 0)
            return 0;
        if (*(char **)(state + 0x78) && actor == *(char **)(state + 0x78))
            return 0;
        if (*(void **)(actor + 0x1c8) != 0)
            return 0;

        metric = delta.f[0] * (delta.f[1] * delta.f[2]);
        limit = HasProperty(object, 0x2012) ? *(float *)(state + 0x124) : *(float *)(state + 0x128);
        if (metric < limit)
            return 0;
        {
            __vector4 separation = __vsubfp(*(__vector4 *)(state + 0x10), *(__vector4 *)(object + 0x120));
            local = __vmsum3fp(separation, separation);
        }
        if (!*(int *)(state + 0x120) && local.f[0] < *(float *)(state + 0x70) * *(float *)(state + 0x70))
            return 0;
    }

    return !HasProperty(object, 0x200c);
}
