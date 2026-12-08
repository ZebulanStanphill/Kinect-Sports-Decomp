typedef struct Value_8274BA80 {
    unsigned char type;
    char pad1[7];
    union {
        double number;
        void *function;
    } data; /* 0x08 */
} Value_8274BA80;

typedef struct PropFlags_8274BA80 {
    unsigned char flags;
} PropFlags_8274BA80;

typedef struct FunctionEntry_8274BA80 {
    const char *name;
    void *function;
} FunctionEntry_8274BA80;

typedef struct Object_8274BA80 {
    void *vt;
    char pad4[0xc];
    void *vt10; /* 0x10 */
} Object_8274BA80;

extern void fn_826C0C68(void);
extern void fn_826C35B8(Object_8274BA80 *self, void *env, void (*constructor)(void));
extern void fn_82720700(void *env, void *prototype);
extern void fn_826B1688(void *prototype, void *env, void *functions, int flags);
extern void fn_826A1CC8(void *prototype, void *env, const char *name, Value_8274BA80 *value,
                        PropFlags_8274BA80 *flags);
extern void fn_82696330(Value_8274BA80 *value);
extern char lbl_82013240[];
extern char lbl_82013278[];
extern char lbl_820132D0[];
extern FunctionEntry_8274BA80 lbl_820131F8[];

static __forceinline void Init_8274BA80(void *prototype, void *env)
{
    int i;

    fn_826B1688(prototype, env, lbl_82013240, 7);
    for (i = 0; lbl_820131F8[i].name != 0; i++) {
        Value_8274BA80 value;
        PropFlags_8274BA80 flags;
        flags.flags = 7;
        value.type = 4;
        value.data.function = lbl_820131F8[i].function;
        fn_826A1CC8(prototype, env, lbl_820131F8[i].name, &value, &flags);
        fn_82696330(&value);
    }
}

Object_8274BA80 *fn_8274BA80(Object_8274BA80 *self, void *env)
{
    fn_826C35B8(self, env, fn_826C0C68);
    self->vt = lbl_820132D0;
    self->vt10 = lbl_82013278;
    fn_82720700(env, &self->vt10);
    Init_8274BA80(&self->vt10, env);
    return self;
}
