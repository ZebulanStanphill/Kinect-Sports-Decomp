typedef struct Obj_82A705D8 {
    unsigned char pad0[0xae];
    unsigned short fae;
    unsigned char pad1[0x278 - 0xb0];
    int f278;
} Obj_82A705D8;

extern int fn_82A81780(int *data, int count, unsigned short v);

int fn_82A705D8(Obj_82A705D8 *obj, int unused1, int *data, int unused2, int count)
{
    short i;

    fn_82A81780(data, count, obj->fae);
    for (i = 1; i < count; i++) {
        data[i] = ((data[i - 1] * obj->f278 + 0x20) >> 6) + data[i];
    }
    return 1;
}
