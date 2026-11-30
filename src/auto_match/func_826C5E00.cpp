typedef struct RefString_826C5E00 {
    const char *text;
    int pad04;
    int references; /* 0x08 */
} RefString_826C5E00;

typedef struct Args_826C5E00 {
    char pad00[0x18];
    int *context; /* 0x18 */
    int count;    /* 0x1c */
} Args_826C5E00;

struct Request_826C5E00 {
    virtual void slot00();
    virtual void slot04();
    virtual void slot08();
    virtual void slot0c();
    virtual void slot10();
    virtual void slot14();
    virtual void slot18();
    virtual void slot1c();
    virtual void slot20();
    virtual void slot24();
    virtual void slot28();
    virtual void slot2c();
    virtual void slot30();
    virtual void slot34();
    virtual void slot38();
    virtual void slot3c();
    virtual void *getContext();
};

extern "C" {
extern void fn_826944C8(unsigned int node);
extern RefString_826C5E00 **fn_82695128(RefString_826C5E00 **out, RefString_826C5E00 **input);
extern char *fn_826957D0(Args_826C5E00 *self, unsigned int index);
extern RefString_826C5E00 **fn_82696D38(RefString_826C5E00 **out, char *arg, int *ctx, int index, char flags);
extern Request_826C5E00 *fn_826C59F8(Args_826C5E00 *self);
extern void fn_826FFD88(void *context, Request_826C5E00 *request, const char *url, int method);
extern const char lbl_8200BD98[4]; /* "get" */
extern const char lbl_8200BD90[5]; /* "post" */
extern int strcmp(const char *left, const char *right);
}

static __forceinline void Release(RefString_826C5E00 *value)
{
    if (--value->references == 0) {
        fn_826944C8((unsigned int)value);
    }
}

extern "C" void fn_826C5E00(Args_826C5E00 *self)
{
    Request_826C5E00 *request = fn_826C59F8(self);

    if (request != 0 && self->count > 0) {
        int method = 0;
        RefString_826C5E00 *url;
        int *ctx;
        const char *text;
        char *value;

        if (self->count > 1) {
            RefString_826C5E00 *arg;
            RefString_826C5E00 *verb;

            ctx = self->context;
            value = fn_826957D0(self, 1);
            fn_82696D38(&arg, value, ctx, -1, 0);
            fn_82695128(&verb, &arg);
            Release(arg);
            text = verb->text;
            if (strcmp(text, lbl_8200BD98) == 0) {
                method = 1;
            } else if (strcmp(text, lbl_8200BD90) == 0) {
                method = 2;
            }
            Release(verb);
        }
        ctx = self->context;
        value = fn_826957D0(self, 0);
        fn_82696D38(&url, value, ctx, -1, 0);
        text = url->text;
        fn_826FFD88(request->getContext(), request, text, method);
        Release(url);
    }
}
