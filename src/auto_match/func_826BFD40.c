typedef struct Handler_826BFD40 {
    int *first;
    int *second;
    unsigned char flags;
} Handler_826BFD40;

extern void fn_826824B0(int *object);
extern void fn_826944C8(unsigned int address);
extern unsigned char *fn_826957D0(int call, int index);
extern void fn_826959C8(char *value);
extern Handler_826BFD40 *fn_82696B20(Handler_826BFD40 *out, unsigned char *value, int context);
extern unsigned int *fn_82696D38(unsigned int **out, char *value, int *context, int length, char flag);
extern void fn_826ADE60(int context, const char *format, ...);
extern int fn_826B3578(int registry, void *slot, unsigned int **name);
extern int fn_826B5160(int registry, unsigned char *slot, int name, int handler);

static __forceinline void Release_826BFD40(unsigned int *ref)
{
    if (--ref[2] == 0) {
        fn_826944C8((unsigned int)ref);
    }
}

static __forceinline unsigned char IsFunction_826BFD40(unsigned char *value)
{
    if (*value == 8 || *value == 11) {
        return 1;
    }
    return 0;
}

void fn_826BFD40(int call)

{
    unsigned char *result;
    int context;
    unsigned int registry;
    unsigned int handlerContext;

    char *argument;
    unsigned char *second;
    unsigned char success;
    unsigned int *name;
    unsigned int *description;
    Handler_826BFD40 handler;

    result = *(unsigned char **)(call + 4);
    fn_826959C8((char *)result);
    *result = 2;
    result[4] = 0;
    if (*(int *)(call + 0x1c) < 2) {
        fn_826ADE60(*(unsigned int *)(call + 0x18), "Error: Too few parameters for Object.registerClass (%d)",
                    *(int *)(call + 0x1c));
    } else {
        context = *(int *)(call + 0x18);
        registry = *(unsigned int *)(context + 0x78);
        argument = (char *)fn_826957D0(call, 0);
        fn_82696D38(&name, argument, (int *)context, -1, 0);
        if (IsFunction_826BFD40(fn_826957D0(call, 1))) {
            handlerContext = *(unsigned int *)(call + 0x18);
            fn_82696B20(&handler, fn_826957D0(call, 1), handlerContext);
            {
                unsigned char *slot = (unsigned char *)(*(unsigned int *)(call + 0x18) + 0x78);
                success = fn_826B5160(registry, slot, (int)&name, (int)&handler);
            }
            result = *(unsigned char **)(call + 4);
            fn_826959C8((char *)result);
            result[4] = success;
            *result = 2;
            if (((handler.flags & 2) == 0) && (handler.first != 0)) {
                fn_826824B0(handler.first);
            }
            handler.first = 0;
            if (((handler.flags & 1) == 0) && (handler.second != 0)) {
                fn_826824B0(handler.second);
            }
            handler.second = 0;
        } else {
            second = fn_826957D0(call, 1);
            if (*second == '\x01') {
                success = fn_826B3578(registry, (void *)(*(unsigned int *)(call + 0x18) + 0x78), &name);
                result = *(unsigned char **)(call + 4);
                fn_826959C8((char *)result);
                result[4] = success;
                *result = 2;
            } else {
                registry = *(unsigned int *)(call + 0x18);
                argument = (char *)fn_826957D0(call, 1);
                fn_82696D38(&description, argument, (int *)registry, -1, 0);
                fn_826ADE60(
                    *(unsigned int *)(call + 0x18),
                    "Error: Second parameter of Object.registerClass(%s, %s) should be function or null\n",
                    *name, *description);
                Release_826BFD40(description);
            }
        }
        Release_826BFD40(name);
    }
    return;
}
