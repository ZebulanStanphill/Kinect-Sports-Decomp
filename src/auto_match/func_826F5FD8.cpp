/* Asks the object at +0x68 (when there is one) through its vtable slot at +0x140; false when it is
   missing. */
struct Target_826F5FD8;
typedef bool (*QueryFn_826F5FD8)(Target_826F5FD8 *);

struct Target_826F5FD8 {
    QueryFn_826F5FD8 *vtbl;
};

struct Owner_826F5FD8 {
    char pad[0x68];
    Target_826F5FD8 *target; /* 0x68 */
};

extern "C" unsigned char fn_826F5FD8(Owner_826F5FD8 *self)
{
    unsigned int result;

    if (self->target != 0)
        result = self->target->vtbl[0x50](self->target);
    else
        result = 0;
    return (unsigned char)result;
}
