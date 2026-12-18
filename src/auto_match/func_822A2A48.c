typedef struct Set_822A2A48 {
    int a;
    int b;
    int c;
    int d;
} Set_822A2A48;

typedef struct Obj_822A2A48 {
    int f0;
    int f4;
    Set_822A2A48 s8;
    short f18;
    short pad1a;
    short f1c;
    char pad1e[0x206];
    Set_822A2A48 sets[8];
    int f2a4;
    int f2a8;
} Obj_822A2A48;

typedef struct Pair_822A2A48 {
    int key;
    float value;
} Pair_822A2A48;

extern int fn_824BF8A8(void *set, Pair_822A2A48 *pair);
extern float lbl_831CE850[2];

static void InitSet(Set_822A2A48 *s)
{
    s->a = 0;
    s->b = 0;
    s->c = 0;
}

Obj_822A2A48 *fn_822A2A48(Obj_822A2A48 *o)
{
    int i;
    Pair_822A2A48 p;

    o->f0 = 0;
    InitSet(&o->s8);
    for (i = 0; i < 8; i++)
        InitSet(&o->sets[i]);
    o->f2a8 = 0;
    o->f1c = 0;
    p.key = 0;
    p.value = lbl_831CE850[0];
    fn_824BF8A8(&o->sets[2], &p);
    p.value = lbl_831CE850[0];
    p.key = 5;
    fn_824BF8A8(&o->sets[2], &p);
    p.key = 7;
    p.value = lbl_831CE850[0];
    fn_824BF8A8(&o->sets[2], &p);
    p.value = lbl_831CE850[0];
    p.key = 0;
    fn_824BF8A8(&o->sets[5], &p);
    p.value = lbl_831CE850[0];
    p.key = 5;
    fn_824BF8A8(&o->sets[5], &p);
    p.value = lbl_831CE850[1];
    p.key = 2;
    fn_824BF8A8(&o->sets[3], &p);
    p.value = lbl_831CE850[1];
    p.key = 3;
    fn_824BF8A8(&o->sets[3], &p);
    p.key = 4;
    p.value = lbl_831CE850[1];
    fn_824BF8A8(&o->sets[3], &p);
    p.value = lbl_831CE850[0];
    p.key = 1;
    fn_824BF8A8(&o->sets[4], &p);
    p.value = lbl_831CE850[0];
    p.key = 6;
    fn_824BF8A8(&o->sets[4], &p);
    p.value = lbl_831CE850[0];
    p.key = 7;
    fn_824BF8A8(&o->sets[4], &p);
    p.key = 1;
    p.value = lbl_831CE850[0];
    fn_824BF8A8(&o->sets[6], &p);
    p.value = lbl_831CE850[0];
    p.key = 6;
    fn_824BF8A8(&o->sets[6], &p);
    p.value = lbl_831CE850[0];
    p.key = 8;
    fn_824BF8A8(&o->sets[7], &p);
    return o;
}
