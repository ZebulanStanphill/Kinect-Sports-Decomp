#include "game/String_8268C510.h"

struct Value_8272AB60 {
    unsigned char type; /* 0x0 */
    char pad1[3];
    unsigned char flag; /* 0x4 */
};

struct Text_8272AB60 {
    const char *text; /* 0x0 */
    int pad4;
    int refs; /* 0x8 */
};

class Iface_8272AB60
{
  public:
    virtual void v0();
    virtual void v1();
    virtual int GetType(); /* 0x8 */
};

struct Heap_8272AB60 {
    char pad[0x288];
    void *alloc; /* 0x288 */
};

struct Env_8272AB60 {
    char pad[0x78];
    Heap_8272AB60 *heap; /* 0x78 */
};

struct Object_8272AB60 {
    char pad0[0x10];
    Iface_8272AB60 iface; /* 0x10 */
    char pad14[0x1c];
    int count; /* 0x30 */
};

struct Image_8272AB60;

struct Entry_8272AB60 {
    char pad0[8];
    Image_8272AB60 *image; /* 0x8 */
};

struct Vec_8279C838 {
    void *data;
    unsigned int size;
    void EraseKey(unsigned int key);
};

struct Subst_8272AB60 {
    char pad0[0x13f];
    unsigned char flags; /* 0x13f */
};

struct Map_8272AB60;

class Sprite_8272AB60
{
  public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual char *GetRoot(); /* 0x40 */
    char pad4[0x9c];
    Subst_8272AB60 *subst; /* 0xa0 */
    char pada4[0x48];
    Map_8272AB60 *images; /* 0xec */
};

struct Call_8272AB60 {
    void *pad0;
    Value_8272AB60 *result; /* 0x4 */
    Iface_8272AB60 *target; /* 0x8 */
    char padc[0xc];
    Env_8272AB60 *env; /* 0x18 */
    int argc;          /* 0x1c */
};

extern "C" {
void fn_826959C8(Value_8272AB60 *value);
Value_8272AB60 *fn_826957D0(Call_8272AB60 *call, int index);
void fn_82696D38(Text_8272AB60 **out, Value_8272AB60 *value, Env_8272AB60 *env, int a, int b);
Object_8272AB60 *fn_82696958(Value_8272AB60 *value, Env_8272AB60 *env);
Entry_8272AB60 **fn_827274C0(Map_8272AB60 *map, String_8268C510 *key);
void *fn_8267B890(void *alloc, int size, int flags);
Image_8272AB60 *fn_82765CA0(void *mem, int size);
void fn_82765D90(Image_8272AB60 *image, int count, int flag);
void fn_82760448(Image_8272AB60 *image);
void fn_82761DE8(Image_8272AB60 *image);
Vec_8279C838 *fn_8272AAE8(Subst_8272AB60 *subst);
void fn_82727738(Sprite_8272AB60 *sprite, const char *text);
void fn_826944C8(Text_8272AB60 *text);
}

static __forceinline unsigned char IsEmpty_8272AB60(Value_8272AB60 *v)
{
    return v->type == 0 || v->type == 10;
}

static __forceinline void MarkDirty_8272AB60(Sprite_8272AB60 *sprite)
{
    char *root = sprite->GetRoot();
    if (root != 0)
        *(unsigned int *)(root + 0xb00) |= 0x400;
}

extern "C" void fn_8272AB60(Call_8272AB60 *call)
{
    Value_8272AB60 *result;
    Sprite_8272AB60 *sprite;
    Text_8272AB60 *name;
    Entry_8272AB60 **found;
    Entry_8272AB60 *entry;

    result = call->result;
    fn_826959C8(result);
    result->type = 2;
    result->flag = 0;
    if (call->target == 0 || call->target->GetType() != 4)
        return;
    sprite = call->target != 0 ? (Sprite_8272AB60 *)((char *)call->target - 0x68) : 0;
    if (call->argc < 1)
        return;
    {
        Env_8272AB60 *env = call->env;
        Value_8272AB60 *arg = fn_826957D0(call, 0);
        fn_82696D38(&name, arg, env, -1, 0);
    }
    if (sprite->images != 0) {
        {
            String_8268C510 key(name->text);
            found = fn_827274C0(sprite->images, &key);
        }
        if (found != 0) {
            entry = *found;
            if (call->argc >= 2) {
                if (fn_826957D0(call, 1)->type != 1 && !IsEmpty_8272AB60(fn_826957D0(call, 1))) {
                    Env_8272AB60 *env = call->env;
                    Object_8272AB60 *object = fn_82696958(fn_826957D0(call, 1), env);
                    if (object != 0 && object->iface.GetType() == 0x1a) {
                        int count = object->count;
                        void *mem = fn_8267B890(call->env->heap->alloc, 0x7c, 0);
                        Image_8272AB60 *image;
                        if (mem != 0)
                            image = fn_82765CA0(mem, 0x1ff8);
                        else
                            image = 0;
                        fn_82765D90(image, count, 1);
                        if (image != 0)
                            fn_82760448(image);
                        if (entry->image != 0)
                            fn_82761DE8(entry->image);
                        entry->image = image;
                        MarkDirty_8272AB60(sprite);
                        if (image != 0)
                            fn_82761DE8(image);
                    }
                } else {
                    Vec_8279C838 *list = fn_8272AAE8(sprite->subst);
                    if (list != 0) {
                        list->EraseKey((unsigned int)entry);
                        sprite->subst->flags |= 2;
                        fn_82727738(sprite, name->text);
                        MarkDirty_8272AB60(sprite);
                    }
                }
            }
        }
    }
    {
        Text_8272AB60 *s = name;
        if (--s->refs == 0)
            fn_826944C8(s);
    }
}
