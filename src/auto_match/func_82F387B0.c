typedef struct IUnknown_82F387B0 IUnknown_82F387B0;

typedef struct IUnknownVt_82F387B0 {
    long (*QueryInterface)(IUnknown_82F387B0 *self, void *iid, void **out);
    unsigned long (*AddRef)(IUnknown_82F387B0 *self);
    unsigned long (*Release)(IUnknown_82F387B0 *self);
} IUnknownVt_82F387B0;

struct IUnknown_82F387B0 {
    IUnknownVt_82F387B0 *vt;
};

typedef struct List_82F387B0 {
    char elements[0x68];
    unsigned int count; /* 0x68 */
} List_82F387B0;

typedef struct Obj_82F387B0 {
    void *vt;
    int pad4;
    List_82F387B0 list; /* 0x8 */
} Obj_82F387B0;

extern long fn_82F382F0(Obj_82F387B0 *self, const void *id, int which, unsigned int *index);
extern void fn_82F377E8(List_82F387B0 *list, unsigned int index, IUnknown_82F387B0 ***slot);
extern long fn_82F37AA8(List_82F387B0 *list, unsigned int index);

static __forceinline void RemoveRange_82F387B0(List_82F387B0 *list, unsigned int index, unsigned int n)
{
    unsigned int i;
    if (index + n <= list->count) {
        for (i = 0; i < n; i++) {
            if (fn_82F37AA8(list, index) < 0)
                break;
            list->count--;
        }
    }
}

long fn_82F387B0(Obj_82F387B0 *self, const void *id, int which, IUnknown_82F387B0 **out)
{
    long hr;
    unsigned int index;

    {
        unsigned int found;
        hr = fn_82F382F0(self, id, which, &found);
        index = found;
    }
    if (hr >= 0) {
        IUnknown_82F387B0 **slot;
        if (out != 0) {
            IUnknown_82F387B0 *obj;
            fn_82F377E8(&self->list, index, &slot);
            obj = *slot;
            *out = obj;
            if (obj != 0)
                obj->vt->AddRef(obj);
        }
        fn_82F377E8(&self->list, index, &slot);
        if (*slot != 0) {
            fn_82F377E8(&self->list, index, &slot);
            (*slot)->vt->Release(*slot);
        }
        RemoveRange_82F387B0(&self->list, index, 1);
    }
    return hr;
}
