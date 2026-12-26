typedef struct Str_82681728 {
    int pad[2];
    int refs;
} Str_82681728;

typedef struct Value_8271CBC0 {
    unsigned char type;
    unsigned char pad1[3];
    Str_82681728 *string;
    int pad8[2];
} Value_8271CBC0;

typedef struct Members_8271CBC0 {
    void *vtable;
} Members_8271CBC0;

typedef struct Object_8271CBC0 {
    void *vtable;
    int pad4[3];
    Members_8271CBC0 members; /* 0x10 */
    int pad14[7];
    double f30; /* 0x30 */
    double f38; /* 0x38 */
} Object_8271CBC0;

extern char lbl_82012A64[];
extern char lbl_8200FDC8[];
extern double lbl_8200E890;

extern void fn_826C0B08(Object_8271CBC0 *self, int *env);
extern int fn_826B14D8(int context, int index);
extern void fn_826829A0(Members_8271CBC0 *members, int *context, int proto);
extern void fn_82720700(int *context, Members_8271CBC0 *members);
extern void fn_8271FDB0(int *env, Members_8271CBC0 *members, Members_8271CBC0 *object);
extern Str_82681728 **fn_82681728(Str_82681728 **out, int base, const char *name);
extern void fn_826C1FF8(Members_8271CBC0 *members, int *context, Str_82681728 **name,
                        Value_8271CBC0 *value, unsigned char *flags);
extern void fn_826944C8(Str_82681728 *s);
extern void fn_82696330(Value_8271CBC0 *v);

Object_8271CBC0 *fn_8271CBC0(Object_8271CBC0 *self, int *env)
{
    Members_8271CBC0 *members;
    int *context;
    unsigned char flags1;
    unsigned char flags2;
    Str_82681728 *name1;
    Str_82681728 *name2;
    Str_82681728 *text;
    Str_82681728 *o;
    Value_8271CBC0 value1;
    Value_8271CBC0 value2;

    fn_826C0B08(self, env);
    self->vtable = lbl_82012A64;
    members = &self->members;
    members->vtable = lbl_8200FDC8;
    context = env + 0x1e;
    fn_826829A0(members, context, fn_826B14D8(*context, 0x1f));
    fn_82720700(context, members);
    {
        double initial = lbl_8200E890;
        self->f30 = initial;
        self->f38 = initial;
    }
    fn_8271FDB0(env, members, members);

    flags1 = 1;
    fn_82681728(&text, *context + 0x254, "application/x-www-form-urlencoded");
    value1.type = 5;
    value1.string = text;
    text->refs++;
    fn_82681728(&name1, *context + 0x254, "contentType");
    fn_826C1FF8(members, context, &name1, &value1, &flags1);
    o = name1;
    if (--o->refs == 0) {
        fn_826944C8(o);
    }
    fn_82696330(&value1);
    if (--text->refs == 0) {
        fn_826944C8(text);
    }

    flags2 = 1;
    value2.type = 0;
    fn_82681728(&name2, *context + 0x254, "loaded");
    fn_826C1FF8(members, context, &name2, &value2, &flags2);
    o = name2;
    if (--o->refs == 0) {
        fn_826944C8(o);
    }
    fn_82696330(&value2);
    return self;
}
