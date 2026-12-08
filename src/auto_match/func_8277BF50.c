typedef struct Elem_8277BF50 {
    int a;
    float f;
} Elem_8277BF50;

typedef struct Obj_8277BF50 {
    char pad[0x3c];
    Elem_8277BF50 **blocks;
} Obj_8277BF50;

#define VAL_8277BF50(o, i) ((o)->blocks[(i) >> 10][(i) & 0x3ff].f)

unsigned char fn_8277BF50(Obj_8277BF50 *o, unsigned int i, int n)
{
    float v;
    unsigned char r;

    v = VAL_8277BF50(o, i);
    if ((int)i >= n) {
        r = VAL_8277BF50(o, i - 1) > v;
    } else {
        r = VAL_8277BF50(o, i - 1) > v && VAL_8277BF50(o, i + 1) >= v;
    }
    return r;
}
