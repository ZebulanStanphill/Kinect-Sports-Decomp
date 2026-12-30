#include "game/String_8268C510.h"

struct StrData_8275C6F0 {
    const char *text; /* 0x0 */
    int pad4;
    int refs; /* 0x8 */
};

struct Str_8275C6F0 {
    StrData_8275C6F0 *data; /* 0x0 */
};

struct StrRef_8275C6F0 {
    Str_8275C6F0 str;

    ~StrRef_8275C6F0();
};

struct Sound_8275C6F0 {
    void *vt;
    long refs; /* 0x4 */
};

struct SoundPtr_8275C6F0 {
    Sound_8275C6F0 *p;

    __forceinline SoundPtr_8275C6F0() : p(0)
    {
    }

    __forceinline SoundPtr_8275C6F0(Sound_8275C6F0 *ptr) : p(ptr)
    {
    }

    __forceinline ~SoundPtr_8275C6F0();
    __forceinline SoundPtr_8275C6F0 &operator=(Sound_8275C6F0 *src);
};

class Channel_8275C6F0
{
  public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void Pause(int pause); /* 0x10 */
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void SetVolume(float volume); /* 0x28 */
    virtual void v11();
    virtual void SetPan(float pan); /* 0x30 */
};

class Target_8275C6F0
{
  public:
    virtual void v0();
    virtual void v1();
    virtual Sound_8275C6F0 *LoadSound(const char *url, unsigned char streaming); /* 0x08 */
    virtual void v3();
    virtual void v4();
    virtual Channel_8275C6F0 *CreateChannel(Sound_8275C6F0 *sound, int flag); /* 0x14 */
};

struct Value_8275C6F0 {
    unsigned char type;
    char pad1[3];
    unsigned char boolean;
    char pad5[3];
    double number;

    Value_8275C6F0() : type(0)
    {
    }

    ~Value_8275C6F0();
};

struct Stack_8275C6F0 {
    Value_8275C6F0 *top;  /* 0x00 (env+0x08) */
    Value_8275C6F0 *base; /* 0x04 (env+0x0c) */
    Value_8275C6F0 *end;  /* 0x08 (env+0x10) */
};

struct StringTable_8275C6F0 {
    char pad[0x254];
    int pool;
};

struct Env_8275C6F0 {
    char pad0[8];
    Stack_8275C6F0 stack; /* 0x08 */
    char pad14[8];
    int page; /* 0x1c */
    char pad20[0x58];
    StringTable_8275C6F0 *strings; /* 0x78 */
};

extern "C" const unsigned char lbl_8200579C[];

struct Invocation_8275C6F0 {
    const void *vtable;
    Value_8275C6F0 *result;
    void *receiver;
    unsigned int reserved0c;
    unsigned int reserved10;
    unsigned char flags;
    Env_8275C6F0 *env;
    unsigned int count;
    int index;
    char pad24[4];

    __forceinline Invocation_8275C6F0()
    {
    }

    __forceinline ~Invocation_8275C6F0();
};

class FuncObj_8275C6F0
{
  public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void Invoke(Invocation_8275C6F0 *inv, void *closure, const char *name); /* 0x28 */
};

struct Function_8275C6F0 {
    FuncObj_8275C6F0 *object;
    void *closure;
    unsigned char flags;

    ~Function_8275C6F0();
};

class ObjectBase_8275C6F0
{
  public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual unsigned char GetMember(void *context, Str_8275C6F0 *name, Value_8275C6F0 *out); /* 0x2c */
};

struct ObjectPad_8275C6F0 {
    virtual void pad00();
    char pad04[0xc];
};

struct Object_8275C6F0 : public ObjectPad_8275C6F0, public ObjectBase_8275C6F0 {
    char pad14[0x1c];
    SoundPtr_8275C6F0 sound; /* 0x30 */
    void *item;              /* 0x34 */
};

struct Call_8275C6F0 {
    int pad0;
    Value_8275C6F0 *result; /* 0x04 */
    void *object;           /* 0x08 */
    char padC[0xc];
    Env_8275C6F0 *env; /* 0x18 */
    int argCount;      /* 0x1c */
};

struct SpriteSub_8275C6F0 {
    char pad0[0x14];
    void *f14;
};

struct Sprite_8275C6F0 {
    char pad0[0x6c];
    SpriteSub_8275C6F0 *f6c; /* 0x6c */
    char pad70[0x90];
    void *f100; /* 0x100 */
};

struct DefaultStr_8275C6F0 {
    unsigned int tagged;

    DefaultStr_8275C6F0();
    ~DefaultStr_8275C6F0();

    StringData_8268C510 *Data() const
    {
        return (StringData_8268C510 *)(tagged & ~3u);
    }
};

struct UrlInfo_8275C6F0 {
    int type;
    unsigned int file;
    unsigned int dir;

    __forceinline UrlInfo_8275C6F0(int t, const String_8268C510 &f, const DefaultStr_8275C6F0 &d);
    __forceinline ~UrlInfo_8275C6F0();
};

extern "C" {
extern void *lbl_831E7E64;

Sprite_8275C6F0 *fn_826A7398(Env_8275C6F0 *env);
Target_8275C6F0 *fn_8274A8E0(void *sprite);
void *fn_8275BB38(Object_8275C6F0 *owner);
void fn_826ADE60(Env_8275C6F0 *env, const char *format, ...);
Value_8275C6F0 *fn_826957D0(Call_8275C6F0 *call, unsigned int back);
void fn_82696D38(Str_8275C6F0 *out, Value_8275C6F0 *value, Env_8275C6F0 *env, int precision, int flags);
unsigned char fn_82695608(Value_8275C6F0 *value, Env_8275C6F0 *env);
void *fn_8267B890(void *heap, unsigned int size, int flags);
void *fn_826F5070(void *mem, void *a2, void *a3, int a4);
void fn_8268B330(void *str);
void fn_826F7480(Sprite_8275C6F0 *sprite, void *out);
void fn_8268C750(void *dst, const void *src);
void fn_826F35B0(void *builder, void *outUrl, UrlInfo_8275C6F0 *info);
void fn_826D7220(UrlInfo_8275C6F0 *info);
void fn_8267C4F0(void *obj);
void fn_826944C8(StrData_8275C6F0 *data);
void fn_82681728(Str_8275C6F0 *out, void *pool, const char *text);
void fn_82696B20(Function_8275C6F0 *out, Value_8275C6F0 *val, Env_8275C6F0 *env);
void fn_826826A8(Stack_8275C6F0 *stack);
void fn_826828D8(Invocation_8275C6F0 *inv);
void fn_82683270(Stack_8275C6F0 *stack, int count);
void fn_82696330(Value_8275C6F0 *val);
void fn_826824B0(void *obj);
void fn_82687270(void *obj);
void fn_8275C268(Sound_8275C6F0 *sound);
float fn_826C52C8(void *root);
float fn_826C53D0(void *root);
void fn_826D06C8(void *root, Channel_8275C6F0 *ch, Object_8275C6F0 *owner, void *item);
}

inline StrRef_8275C6F0::~StrRef_8275C6F0()
{
    StrData_8275C6F0 *data = str.data;
    if (--data->refs == 0) {
        fn_826944C8(data);
    }
}

inline Value_8275C6F0::~Value_8275C6F0()
{
    fn_82696330(this);
}

__forceinline Function_8275C6F0::~Function_8275C6F0()
{
    if (!(flags & 2) && object != 0) {
        fn_826824B0(object);
    }
    object = 0;
    if (!(flags & 1) && closure != 0) {
        fn_826824B0(closure);
    }
    closure = 0;
}

inline DefaultStr_8275C6F0::DefaultStr_8275C6F0()
{
    fn_8268B330(this);
}

inline DefaultStr_8275C6F0::~DefaultStr_8275C6F0()
{
    StringData_8268C510 *data = Data();
    if (_InterlockedExchangeAdd(&data->refs, -1) - 1 == 0) {
        fn_8267BE38(data);
    }
}

__forceinline UrlInfo_8275C6F0::UrlInfo_8275C6F0(int t, const String_8268C510 &f,
                                                 const DefaultStr_8275C6F0 &d)
    : type(t)
{
    fn_8268C750(&file, &f);
    fn_8268C750(&dir, &d);
}

__forceinline UrlInfo_8275C6F0::~UrlInfo_8275C6F0()
{
    fn_826D7220(this);
}

struct BuilderRef_8275C6F0 {
    void *p;

    BuilderRef_8275C6F0(void *ptr) : p(ptr)
    {
    }

    ~BuilderRef_8275C6F0()
    {
        if (p != 0) {
            fn_8267C4F0(p);
        }
    }
};

__forceinline SoundPtr_8275C6F0::~SoundPtr_8275C6F0()
{
    if (p != 0) {
        fn_8275C268(p);
    }
}

__forceinline SoundPtr_8275C6F0 &SoundPtr_8275C6F0::operator=(Sound_8275C6F0 *src)
{
    if (src != 0) {
        _InterlockedExchangeAdd(&src->refs, 1);
    }
    if (p != 0) {
        fn_8275C268(p);
    }
    p = src;
    return *this;
}

__forceinline Invocation_8275C6F0::~Invocation_8275C6F0()
{
    fn_826828D8(this);
}

static __forceinline Object_8275C6F0 *ObjectOf(Call_8275C6F0 *call)
{
    return call->object != 0 ? (Object_8275C6F0 *)((char *)call->object - 0x10) : 0;
}

static __forceinline void PushBool(Env_8275C6F0 *env, unsigned char b)
{
    Stack_8275C6F0 *s = &env->stack;
    Value_8275C6F0 *slot;
    s->top++;
    if (s->top >= s->end) {
        fn_826826A8(s);
    }
    slot = s->top;
    if (slot != 0) {
        slot->boolean = b;
        slot->type = 2;
    }
}

static __forceinline void CallOnLoad(Object_8275C6F0 *owner, Call_8275C6F0 *call, unsigned char ok)
{
    Value_8275C6F0 member;
    unsigned char found;
    {
        StrRef_8275C6F0 key;
        fn_82681728(&key.str, &call->env->strings->pool, "onLoad");
        void *strCtx = &call->env->strings;
        found = owner->GetMember(strCtx, &key.str, &member);
    }
    if (found) {
        Function_8275C6F0 fn;
        fn_82696B20(&fn, &member, call->env);
        Value_8275C6F0 result;
        PushBool(call->env, ok);
        Env_8275C6F0 *env = call->env;
        int idx = (env->stack.top - env->stack.base) + env->page * 32 - 32;
        {
            Invocation_8275C6F0 inv;
            inv.vtable = lbl_8200579C;
            inv.result = &result;
            inv.receiver = (ObjectBase_8275C6F0 *)owner;
            inv.flags = 0;
            inv.reserved0c = 0;
            inv.reserved10 = 0;
            inv.env = env;
            inv.count = 1;
            inv.index = idx;
            fn.object->Invoke(&inv, fn.closure, 0);
        }
        fn_82683270(&call->env->stack, 1);
    }
    if (ok) {
        fn_82683270(&call->env->stack, 1);
    }
}

extern "C" void fn_8275C6F0(Call_8275C6F0 *call)
{
    Sprite_8275C6F0 *sprite = fn_826A7398(call->env);
    if (sprite == 0) {
        return;
    }
    Target_8275C6F0 *target = fn_8274A8E0((char *)sprite + 8);
    if (target == 0) {
        return;
    }
    Object_8275C6F0 *owner = ObjectOf(call);
    void *soundRoot = fn_8275BB38(owner);
    if (soundRoot == 0) {
        return;
    }
    if (call->argCount < 1) {
        fn_826ADE60(call->env, "Error: Sound.AttachSound needs one Argument (the file name)\n");
        return;
    }

    Env_8275C6F0 *env = call->env;
    Value_8275C6F0 *arg0 = fn_826957D0(call, 0);
    StrRef_8275C6F0 name;
    fn_82696D38(&name.str, arg0, env, -1, 0);

    unsigned char streaming = 0;
    if (call->argCount > 1) {
        Env_8275C6F0 *env1 = call->env;
        Value_8275C6F0 *arg1 = fn_826957D0(call, 1);
        streaming = fn_82695608(arg1, env1);
    }

    void *mem = fn_8267B890(lbl_831E7E64, 0x54, 0);
    BuilderRef_8275C6F0 builder(
        mem != 0 ? fn_826F5070(mem, sprite->f6c->f14, sprite->f100 != 0 ? (char *)sprite->f100 + 8 : 0, 0)
                 : 0);

    DefaultStr_8275C6F0 baseDir;
    fn_826F7480(sprite, &baseDir);

    UrlInfo_8275C6F0 info(0, String_8268C510(name.str.data->text), baseDir);

    DefaultStr_8275C6F0 url;
    fn_826F35B0(builder.p, &url, &info);

    SoundPtr_8275C6F0 sound(target->LoadSound(url.Data()->text, streaming));
    if (sound.p == 0) {
        CallOnLoad(owner, call, 0);
        return;
    }

    if (owner->item != 0) {
        fn_82687270(owner->item);
    }
    owner->item = 0;
    owner->sound = sound.p;

    if (streaming) {
        Channel_8275C6F0 *ch = target->CreateChannel(owner->sound.p, 1);
        if (ch != 0) {
            ch->SetVolume(fn_826C52C8(soundRoot));
            ch->SetPan(fn_826C53D0(soundRoot));
            ch->Pause(0);
            fn_826D06C8(soundRoot, ch, owner, owner->item);
            fn_8267C4F0(ch);
        }
    }

    CallOnLoad(owner, call, 1);
}
