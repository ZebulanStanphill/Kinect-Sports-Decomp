#include <stdint.h>

struct Source_8239CE10 {
    char padding[0x84c];
    int field84c;
    int field850;
    int field854;
    int field858;
    int field85c;
};

struct ControlBlock_8239CE10 {
    const void *vtable;
    int strongCount;
    int weakCount;
    int padding;
};

struct SharedPtr_8239CE10 {
    void *object;
    ControlBlock_8239CE10 *control;
};

extern "C" void *fn_8265C9E0(unsigned int);
extern "C" void fn_8239E110(void *, Source_8239CE10 *, void *, int, int, int, int, int);
extern "C" const char lbl_821A8D8C[];

extern "C" SharedPtr_8239CE10 *fn_8239CE10(SharedPtr_8239CE10 *out, Source_8239CE10 *source, void *context)
{
    ControlBlock_8239CE10 *control;
    ControlBlock_8239CE10 *memory = (ControlBlock_8239CE10 *)fn_8265C9E0(0x2f0);
    if (memory != 0) {
        memory->strongCount = 1;
        memory->vtable = lbl_821A8D8C;
        memory->weakCount = 1;
        void *object = (void *)((uintptr_t)memory + sizeof(*memory));
        if (object != 0) {
            fn_8239E110(object, source, context, source->field84c, source->field850, source->field854,
                        source->field858, source->field85c);
        }
        control = memory;
    } else {
        control = 0;
    }
    out->control = control;
    out->object = (void *)((uintptr_t)control + sizeof(*control));
    return out;
}
