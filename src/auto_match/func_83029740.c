typedef struct V20_830292B0 {
    int v[5];
} V20_830292B0;

typedef struct Range_83029740 {
    int first;
    int second;
} Range_83029740;

typedef struct Arg_83029400 {
    int a;
    int b;
} Arg_83029400;

typedef struct Event_83029740 {
    int f0;               /* 0x0 */
    int type;             /* 0x4 */
    V20_830292B0 key;     /* 0x8 */
    Range_83029740 range; /* 0x1c */
    unsigned int shared;  /* 0x24 */
    Arg_83029400 *arg;    /* 0x28 */
} Event_83029740;

#pragma pack(push, 1)

typedef struct PackedFloat_83029740 {
    float value;
} PackedFloat_83029740;

#pragma pack(pop)

typedef struct Track_83029740 {
    char pad0[0x80];
    unsigned short f80; /* 0x80 */
    unsigned short f82; /* 0x82 */
    unsigned short f84; /* 0x84 */
} Track_83029740;

extern int fn_82FF9C88(unsigned char **data, unsigned int *size, Event_83029740 *event);
extern int fn_83007AE8(Track_83029740 *self, unsigned char **data, unsigned int *size, unsigned char flag);
extern int fn_830292B0(Track_83029740 *self, int key, int type, V20_830292B0 s, Range_83029740 range, short x,
                       short y);
extern int fn_83029400(Track_83029740 *self, int key, int type, unsigned int shared, Arg_83029400 *arg,
                       short x, short y);
extern void fn_830295A8(Track_83029740 *self, int key, float time);

int fn_83029740(Track_83029740 *self, unsigned char *data, unsigned int size, int unused, unsigned char flag)
{
    Event_83029740 event;
    unsigned int count;
    unsigned int i;
    int status;
    int result;
    unsigned short x;
    unsigned short y;
    float time;

    count = *(unsigned int *)(data += 4);
    data += 4;
    status = 1;
    for (i = 0; i < count && status == 1; i++) {
        x = *(unsigned short *)data;
        y = *(unsigned short *)(data += 2);
        time = ((PackedFloat_83029740 *)(data += 2))->value;
        data += 4;
        result = fn_82FF9C88(&data, &size, &event);
        if (result != 1) {
            return result;
        }
        if (event.shared == 0) {
            status = fn_830292B0(self, event.key.v[0], event.type, event.key, event.range, x, y);
        } else {
            status = fn_83029400(self, event.key.v[0], event.type, event.shared, event.arg, x, y);
        }
        fn_830295A8(self, event.key.v[0], time);
    }
    if (status != 1) {
        return status;
    }
    result = fn_83007AE8(self, &data, &size, flag);
    if (flag == 0 && result == 1) {
        self->f84 = *(unsigned short *)data;
        self->f80 = *(unsigned short *)(data + 2);
        data += 2;
        self->f82 = *(unsigned short *)(data + 2);
    }
    return result;
}
