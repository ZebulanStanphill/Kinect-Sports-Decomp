#include <string.h>
#include <new>

typedef struct Range_82692DE8 {
    unsigned int values[6]; /* 0x00 */
} Range_82692DE8;
typedef struct Object_82692DE8 Object_82692DE8;

typedef struct Vtable_82692DE8 {
    void (*getRange)(Object_82692DE8 *self, Range_82692DE8 *range); /* 0x00 */
} Vtable_82692DE8;

struct Object_82692DE8 {
    Vtable_82692DE8 *vtable; /* 0x00 */
};

class Storage_82692DE8
{
  public:
    Object_82692DE8 *context; // 0x00
    Storage_82692DE8(void *context, int first, int second, int third);
};

typedef struct State_82692DE8 {
    unsigned int unused;      /* 0x00 */
    Storage_82692DE8 *object; /* 0x04 */
    unsigned int base;        /* 0x08 */
    unsigned int limit;       /* 0x0c */
    unsigned int first;       /* 0x10 */
    unsigned int second;      /* 0x14 */
} State_82692DE8;

extern "C" void fn_82692DE8(State_82692DE8 *self, void *context)
{
    Storage_82692DE8 *object;
    Range_82692DE8 range;
    unsigned int first;
    unsigned int second;
    unsigned int base;
    unsigned int limit;
    if ((unsigned char *)self + 0x1c != 0) {
        object = new ((unsigned char *)self + 0x1c) Storage_82692DE8(context, 0x1000, 0x1000, 0x1000);
    } else {
        object = 0;
    }
    self->object = object;
    memset(&range, 0, sizeof(range));
    object->context->vtable->getRange(object->context, &range);
    first = range.values[0];
    second = range.values[1];
    limit = range.values[4];
    base = range.values[3];
    self->first = first;
    {
        unsigned int *baseOut = &self->base;
        *baseOut = base;
    }
    self->limit = limit;
    self->second = second;
    if (first == 0) {
        self->first = 1;
    }
    if (second == 0) {
        self->second = 0x80000000;
    }
}
