typedef struct Obj_82EF0D10 {
    char pad[0x1ac];
    unsigned int len;
} Obj_82EF0D10;

extern int fn_82EF0A88(Obj_82EF0D10 *obj, int *flag);

int fn_82EF0D10(Obj_82EF0D10 *obj, unsigned short *out)
{
    int hr;
    int flag;

    if (out == 0) {
        return 0x80070057;
    }
    flag = 0;
    hr = fn_82EF0A88(obj, &flag);
    if (hr >= 0) {
        if (flag != 0) {
            *out = (unsigned short)(obj->len + 0xFFFE);
        } else {
            *out = (unsigned short)obj->len;
        }
    }
    return hr;
}
