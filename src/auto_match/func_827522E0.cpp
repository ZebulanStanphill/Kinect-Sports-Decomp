struct Value_827522E0;

extern "C" void fn_82696330(Value_827522E0 *value);

struct Value_827522E0 {
    unsigned char type;
    char pad01[7];
    int number; /* 0x08 */
    char pad0c[4];

    Value_827522E0(int n)
    {
        type = 4;
        number = n;
    }

    ~Value_827522E0()
    {
        fn_82696330(this);
    }
};

struct Root_827522E0 {
    char pad000[0x9e0];
    void *listeners; /* 0x9e0 */
};

struct ObjectBase_827522E0 {
    virtual void Release();
    char pad04[0xc];
};

struct Prototype_827522E0 {
    virtual void Get();
    char pad14[0x20];
};

struct FunctionObject_827522E0 : ObjectBase_827522E0, Prototype_827522E0 {
    FunctionObject_827522E0(void *env, void (*function)(void));
};

struct RefSlot_827522E0 {
    int value;

    RefSlot_827522E0() : value(0)
    {
    }
};

struct KeyListener_827522E0 {
    virtual void OnKeyDown(int code);
    RefSlot_827522E0 refs; /* 0x38 */

    KeyListener_827522E0()
    {
    }
};

extern "C" {
extern char lbl_82013D2C[];
void fn_827521E8(void);
void fn_82720700(void *env, Prototype_827522E0 *proto);
void fn_826A79D8(Prototype_827522E0 *proto, void *env, const char *name, const Value_827522E0 &value);
void fn_826B1688(Prototype_827522E0 *proto, void *env, const char *names, int flags);
void fn_8270EDA8(void *listeners, KeyListener_827522E0 *listener);
}

struct KeyObject_827522E0 : FunctionObject_827522E0, KeyListener_827522E0 {
    unsigned char flag;  /* 0x3c */
    int data;            /* 0x40 */
    Root_827522E0 *root; /* 0x44 */

    KeyObject_827522E0(void *env, Root_827522E0 *root);
    virtual void Release();
    virtual void OnKeyDown(int code);
};

KeyObject_827522E0::KeyObject_827522E0(void *env, Root_827522E0 *root)
    : FunctionObject_827522E0(env, fn_827521E8), flag(0), data(0), root(root)
{
    Prototype_827522E0 *proto = this;

    fn_82720700(env, proto);
    fn_826A79D8(proto, env, "BACKSPACE", Value_827522E0(8));
    fn_826A79D8(proto, env, "CAPSLOCK", Value_827522E0(20));
    fn_826A79D8(proto, env, "CONTROL", Value_827522E0(17));
    fn_826A79D8(proto, env, "DELETEKEY", Value_827522E0(46));
    fn_826A79D8(proto, env, "DOWN", Value_827522E0(40));
    fn_826A79D8(proto, env, "END", Value_827522E0(35));
    fn_826A79D8(proto, env, "ENTER", Value_827522E0(13));
    fn_826A79D8(proto, env, "ESCAPE", Value_827522E0(27));
    fn_826A79D8(proto, env, "HOME", Value_827522E0(36));
    fn_826A79D8(proto, env, "INSERT", Value_827522E0(45));
    fn_826A79D8(proto, env, "LEFT", Value_827522E0(37));
    fn_826A79D8(proto, env, "PGDN", Value_827522E0(34));
    fn_826A79D8(proto, env, "PGUP", Value_827522E0(33));
    fn_826A79D8(proto, env, "RIGHT", Value_827522E0(39));
    fn_826A79D8(proto, env, "SHIFT", Value_827522E0(16));
    fn_826A79D8(proto, env, "SPACE", Value_827522E0(32));
    fn_826A79D8(proto, env, "TAB", Value_827522E0(9));
    fn_826A79D8(proto, env, "UP", Value_827522E0(38));
    fn_826B1688(proto, env, lbl_82013D2C, 0);
    fn_8270EDA8(root->listeners, this);
}
