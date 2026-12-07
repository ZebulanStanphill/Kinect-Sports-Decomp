#include <vector>
#include <memory>

struct Element_8232C8B8;
typedef std::tr1::shared_ptr<Element_8232C8B8> ElementPtr_823309A8;

extern template void std::vector<ElementPtr_823309A8>::push_back(ElementPtr_823309A8 &&);

extern "C" {
void fn_822315A0(void *rep);
void fn_82331168(void *self, void *a, int b, void *c, void *d, void *e, int f, int g);
void fn_82331698(void *self, void *a, int b, void *c, void *d, void *e, int f, int g);
int fn_824CCD80(int unk);
void *fn_8265C9E0(unsigned int size);
extern char lbl_821A8D8C[];
}

struct Source_823309A8 {
    char pad0[0x2c];
    int unk2C;
};

struct Owner_823309A8 {
    std::vector<ElementPtr_823309A8> elements;
    char pad10[0x28 - 0x10];
    Source_823309A8 *source;
    int unk2C;
    char pad30[0x40 - 0x30];
    char unk40[0x54 - 0x40];
    char unk54[0x6c - 0x54];
    char unk6C[0x78 - 0x6c];
    char unk78[0xd4 - 0x78];
    int unkD4;
    char unkD8[0x100 - 0xd8];
    int count;
};

struct ElementA_823309A8 {
    __forceinline ElementA_823309A8(Owner_823309A8 *o, int b, int a)
    {
        fn_82331168(this, o->unk40, o->unkD4, o->unk54, o->unk6C, o->unkD8, b, a);
    }
};

struct ElementB_823309A8 {
    __forceinline ElementB_823309A8(Owner_823309A8 *o, int b, int a)
    {
        fn_82331698(this, o->unk40, o->unkD4, o->unk54, o->unk78, o->unkD8, b, a);
    }
};

struct Block_823309A8 {
    const void *vt;
    int uses;
    int weaks;
    int pad;
    unsigned char obj[1];
};

struct Shared_823309A8 {
    void *ptr;
    Block_823309A8 *rep;
};

template <class T> struct BlockOf_823309A8 : Block_823309A8 {
    __forceinline BlockOf_823309A8(Owner_823309A8 *o, int b, int a)
    {
        uses = 1;
        vt = lbl_821A8D8C;
        weaks = 1;
        new ((void *)obj) T(o, b, a);
    }
};

extern "C" void fn_823309A8(Owner_823309A8 *self, unsigned int kind)
{
    Block_823309A8 *block;
    int a;
    int b;
    void *mem;

    switch (kind) {
    case 0:
        a = self->source->unk2C;
        b = fn_824CCD80(self->unk2C);
        mem = fn_8265C9E0(0xe0);
        block = mem ? new (mem) BlockOf_823309A8<ElementA_823309A8>(self, b, a) : 0;
        break;
    case 1:
        a = self->source->unk2C;
        b = fn_824CCD80(self->unk2C);
        mem = fn_8265C9E0(0x100);
        block = mem ? new (mem) BlockOf_823309A8<ElementB_823309A8>(self, b, a) : 0;
        break;
    default:
        self->count++;
        return;
    }
    {
        Shared_823309A8 element;
        element.ptr = block->obj;
        element.rep = block;
        self->elements.push_back(std::move(*(ElementPtr_823309A8 *)&element));
        if (element.rep != 0) {
            fn_822315A0(element.rep);
        }
    }
    self->count++;
}
