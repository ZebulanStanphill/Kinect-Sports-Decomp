#include "xdk/vectorintrinsics.h"

typedef struct Object_823CDEB0 Object_823CDEB0;

typedef struct VTable_823CDEB0 {
    void *slots[50];
    int (*checkResource)(Object_823CDEB0 *self);
} VTable_823CDEB0;

struct Object_823CDEB0 {
    VTable_823CDEB0 *vtable;
    char padding[0x4ac];
    void *resource;
};

typedef struct Request_823CDEB0 Request_823CDEB0;
typedef struct Context_823CDEB0 Context_823CDEB0;

extern void fn_823CDF08(Object_823CDEB0 *self, int first, int second, const Request_823CDEB0 *request,
                        char *name, unsigned int id, const Context_823CDEB0 *context, __vector4 position,
                        unsigned char enabled);
extern void fn_823DBB58(void *resource);

void fn_823CDEB0(Object_823CDEB0 *self, int first, int second, const Request_823CDEB0 *request, char *name,
                 unsigned int id, const Context_823CDEB0 *context, __vector4 position)
{
    fn_823CDF08(self, first, second, request, name, id, context, position, 1);
    if (self->vtable->checkResource(self) == 0) {
        fn_823DBB58(self->resource);
    }
}
