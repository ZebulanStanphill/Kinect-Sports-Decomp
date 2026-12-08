typedef struct Save_82521DC8 {
    void *owner;
    unsigned int first;
    unsigned int second;
    int references;
    unsigned int handle;
} Save_82521DC8;

typedef struct Manager_82522258 {
    char pad00[0x88];
    unsigned char pending[4];
    unsigned char canceled[4];
    float delay[4];
    int reserved;
    void *requests[4];
} Manager_82522258;

typedef struct Service_82521DC8 {
    char pad00[0x2c4];
    void *storage;
} Service_82521DC8;

typedef struct Pointer_82521DC8 {
    void *value;
    void *rep;
} Pointer_82521DC8;

typedef struct Context_82521DC8 {
    char pad00[0x14];
    Save_82521DC8 *save;
    char pad18[0x130];
} Context_82521DC8;

typedef void (*Callback_82521DC8)(void *request);

extern Manager_82522258 *lbl_832767C8;
extern Service_82521DC8 *lbl_83265A24;
extern void *fn_82522D98(unsigned int size);
extern void *XMemSet(void *dest, int value, unsigned int size);
extern void *fn_825224E8(Manager_82522258 *manager, void *owner, int kind, Callback_82521DC8 run,
                         Callback_82521DC8 done, Save_82521DC8 *request);
extern int fn_823AB478(void *owner);
extern void fn_82522050(void *request);
extern void fn_825220C8(void *request);
extern void fn_82521F68(void *request, Context_82521DC8 *context);
extern Pointer_82521DC8 *fn_825225F8(Pointer_82521DC8 *out, int *a, int *b, void **owner, int *c,
                                     void **value, void *storage);
extern void fn_82517978(Pointer_82521DC8 *out, void *value, void *rep, unsigned char doThrow);
extern unsigned int fn_827D59F0(Service_82521DC8 *service, Pointer_82521DC8 *pointer, int kind,
                                void (*callback)(void *, Context_82521DC8 *), Context_82521DC8 *context,
                                void *extra);
extern void fn_82599418(void);
extern void fn_822315A0(void *rep);

void fn_82521DC8(Save_82521DC8 *self, void *owner, void *value)
{
    void *user = owner;

    if (value) {
        int c;
        int b;
        Pointer_82521DC8 storage;
        unsigned int second = self->second;
        unsigned int first = self->first;
        Save_82521DC8 *request = fn_82522D98(sizeof(*request));
        int index;
        Manager_82522258 *manager;
        Context_82521DC8 *context;
        void *rep;

        request->owner = user;
        request->first = first;
        request->second = second;
        request->references = 0;
        index = fn_823AB478(user);
        manager = lbl_832767C8;
        if (!manager->requests[index]) {
            manager->requests[index] = fn_825224E8(manager, user, 9, 0, 0, request);
            manager = lbl_832767C8;
        }

        manager->pending[index] = 1;
        manager->delay[index] = 2.0f;
        manager->canceled[index] = 0;

        {
            int a = 4;
            b = 2;
            c = 1;
            fn_825225F8(&storage, &a, &b, &owner, &c, &value, lbl_83265A24->storage);
        }

        context = fn_82522D98(sizeof(*context));
        XMemSet(context, 0, sizeof(*context));
        context->save = self;
        {
            Pointer_82521DC8 result;
            result.value = 0;
            result.rep = 0;
            rep = storage.rep;
            fn_82517978(&result, storage.value, rep, 0);
            self->handle = fn_827D59F0(lbl_83265A24, &result, 1, fn_82521F68, context, 0);
        }
        fn_82599418();
        if (rep)
            fn_822315A0(rep);
    } else {
        fn_825224E8(lbl_832767C8, user, 2, fn_82522050, fn_825220C8, self);
    }
}
