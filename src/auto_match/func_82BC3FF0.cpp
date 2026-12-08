struct Object_82BC3FF0 {
    const void *vtable;
    unsigned int padding04[3];
    unsigned int field10;
    unsigned int field14;
    unsigned int padding18[36];
    unsigned int fielda8;
    unsigned int paddingac[14];
    unsigned int flags;
};

struct Context_82BC3FF0 {
    char padding[0xab0];
    void *list;
};

extern "C" Object_82BC3FF0 *fn_82BC33B0(void *, int);
extern "C" void fn_82BA0690(void *, Object_82BC3FF0 *);
extern "C" const char lbl_820E4768[];

extern "C" void *fn_82BC3FF0(void *self, int kind, Context_82BC3FF0 *context)
{
    Object_82BC3FF0 *object = fn_82BC33B0(self, kind);
    {
        unsigned int *pField10 = &object->field10;
        *pField10 = 1;
    }
    object->fielda8 = 0;
    {
        unsigned int *pField14 = &object->field14;
        *pField14 = 1;
    }
    object->vtable = lbl_820E4768;
    unsigned int *flags = &object->flags;
    *flags = *flags | 0x18;
    fn_82BA0690(context->list, object);
    return self;
}
