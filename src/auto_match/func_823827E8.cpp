#include "game/Element_8224ED20.h"
#include "xdk/vectorintrinsics.h"
#include <new>
#include <set>

typedef std::set<Element_8224ED20>::_Mybase Tree_823827E8;
template <> Tree_823827E8::iterator Tree_823827E8::erase(const_iterator, const_iterator);

class Object_823827E8
{
  public:
    virtual void Slot00();
    virtual void Slot04();
    virtual char *getData(); /* 0x08 */
    virtual void Slot0C();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1C();
    virtual void Slot20();
    virtual void Slot24();
    virtual void Slot28();
    virtual void Slot2C();
    virtual void Slot30();
    virtual void Slot34();
    virtual void Slot38();
    virtual void Slot3C();
    virtual void Slot40();
    virtual void Slot44();
    virtual void Slot48();
    virtual char *getExtra(); /* 0x4c */

    unsigned char pad4[0x0c];
    void *field10;
    unsigned char pad14[0x6c];
    struct Actor_823827E8 *actor; /* 0x80 */
    unsigned char pad84[4];
    void *field88; /* 0x88 */
    int field8C;   /* 0x8c */
    int field90;   /* 0x90 */
};

struct Actor_823827E8 {
    unsigned char pad0[0x54];
    unsigned int state; /* 0x54 */
    unsigned char pad58[0x18c];
    unsigned int field1E4; /* 0x1e4 */
};

struct Sub2130_823827E8 {
    unsigned char pad0[0x28];
    int field28; /* 0x28 */
    int field2C; /* 0x2c */
};

struct Target_823827E8 {
    unsigned char pad0[0x20];
    __vector4 v20; /* 0x20 */
    __vector4 v30; /* 0x30 */
    __vector4 v40; /* 0x40 */
    unsigned char pad50[0x50];
    int flagA0; /* 0xa0 */
    unsigned char padA4[0x24];
    int flagC8; /* 0xc8 */
    int flagCC; /* 0xcc */
    int flagD0; /* 0xd0 */
    unsigned char padD4[0x44];
    float field118; /* 0x118 */
    unsigned char pad11C[0x74];
    __vector4 v190; /* 0x190 */
    unsigned char pad1A0[0x1f90];
    Sub2130_823827E8 *field2130; /* 0x2130 */
    unsigned char pad2134[0x0c];
    float field2140; /* 0x2140 */
    float field2144; /* 0x2144 */
    unsigned char pad2148[0x34];
    int field217C;          /* 0x217c */
    unsigned int field2180; /* 0x2180 */
};

struct Pair_823827E8 {
    Target_823827E8 *object;
    void *references;
};

struct Node_823827E8 {
    Node_823827E8 *next;
    unsigned char pad4[0x10];
    Object_823827E8 *object;
};

extern "C" {
void fn_8236D9D0(Object_823827E8 *);
unsigned char fn_8288B760(Object_823827E8 *);
unsigned int fn_82373530(Actor_823827E8 *);
void fn_828AB870(void *, unsigned int);
void fn_8238EEF0(void *);
void fn_82383000(Pair_823827E8 *, Object_823827E8 *);
void *fn_828A12E8(void *);
void *fn_8288F948(void *, int);
void fn_8224E928(Tree_823827E8 *, void *);
__declspec(noalias) void fn_82248B90(Node_823827E8 **);
void fn_82382E88(Object_823827E8 *, __vector4);
void fn_823831D8(void *);
void fn_82377A48(Actor_823827E8 *, __vector4, __vector4, __vector4, float, int);
void fn_82377C68(Actor_823827E8 *, __vector4, __vector4, __vector4, float, int, int, int, float, float);
void fn_8265CA20(void *);
void fn_822315A0(void *);
}

static __forceinline void Clear_823827E8(Tree_823827E8 *tree, void *result)
{
    new (result) Tree_823827E8::iterator(tree->erase(tree->begin(), tree->end()));
}

extern "C" void fn_823827E8(Object_823827E8 *self)
{
    Actor_823827E8 *actor;
    Pair_823827E8 target;

    fn_8236D9D0(self);
    actor = self->actor;
    if (actor == 0) {
        return;
    }
    if (fn_8288B760(self) != 0) {
        unsigned int v = fn_82373530(actor);
        fn_828AB870(self->getData() + 0x198, v);
        fn_828AB870(self->getData() + 0x144, actor->field1E4);
    }
    if (self->field88 != 0) {
        fn_8238EEF0(self->field88);
    }
    fn_82383000(&target, self);
    if (target.object != 0) {
        Target_823827E8 *obj = target.object;
        char storage[16];
        Tree_823827E8 &tree = *(Tree_823827E8 *)storage;
        Node_823827E8 *it;

        fn_8224E928(&tree, fn_8288F948(fn_828A12E8(self->field10), 10));
        it = (*(Node_823827E8 **)((char *)&tree + 4))->next;
        while (it != *(Node_823827E8 **)((char *)&tree + 4)) {
            Object_823827E8 *item = it->object;
            if (fn_8288B760(item) != 0) {
                fn_828AB870(item->getData() + 0x2e8, obj->field2180);
            }
            fn_82248B90(&it);
        }
        if (obj->flagA0 != 0) {
            if (self->field8C == 0 && actor->state == 3) {
                fn_82382E88(self, obj->v40);
                self->field8C = 1;
            }
        } else {
            self->field8C = 0;
        }
        if (self->field90 == 0 && obj->flagC8 != 0) {
            fn_823831D8(self->getExtra() + 0x430);
        } else if (self->field90 == 0 && obj->flagCC != 0) {
            fn_82377A48(actor, obj->v20, obj->v30, obj->v190, obj->field118, obj->field217C);
        } else if (self->field90 == 0 && obj->flagD0 != 0) {
            fn_82377C68(actor, obj->v20, obj->v30, obj->v190, obj->field118, obj->field217C,
                        obj->field2130->field2C, obj->field2130->field28, obj->field2140, obj->field2144);
        }
        self->field90 = (obj->flagC8 != 0 || obj->flagD0 != 0 || obj->flagCC != 0) ? 1 : 0;
        Clear_823827E8(&tree, &it);
        fn_8265CA20(*(void **)((char *)&tree + 4));
    }
    if (target.references != 0) {
        fn_822315A0(target.references);
    }
}
