typedef struct Input_823AB790 Input_823AB790;

typedef struct Record_823AB790 {
    unsigned int id;
    char pad[4];
    unsigned char released;
    unsigned char pressed;
} Record_823AB790;

typedef struct Ref_823AB790 {
    Record_823AB790 *record;
    void *control;
} Ref_823AB790;

typedef struct List_823AB790 {
    Ref_823AB790 *begin;
    Ref_823AB790 *end;
    Ref_823AB790 *capacity;
} List_823AB790;

typedef struct InputVtbl_823AB790 {
    void *slot0;
    int (*state)(Input_823AB790 *self);
    void *reserved[31];
    int (*valid)(Input_823AB790 *self, unsigned int id);
} InputVtbl_823AB790;

struct Input_823AB790 {
    InputVtbl_823AB790 *vt;
    int mode;
    char pad0[0x64];
    List_823AB790 primary;
    char pad1[4];
    List_823AB790 secondary;
    char pad2[4];
    float remaining;
    char pad3[12];
    int pending;
};

extern void fn_822315A0(void *control);
extern unsigned int *fn_82365BD8(unsigned int *out, unsigned int *source);
extern void fn_8239D490(int context, int index, int value);
extern Ref_823AB790 **fn_8256D470(Ref_823AB790 **out, List_823AB790 *list, Ref_823AB790 *where);

static __forceinline void Release(Ref_823AB790 *ref)
{
    if (ref->control)
        fn_822315A0(ref->control);
}

int fn_823AB790(Input_823AB790 *self, char *context, unsigned int id, int state)
{
    Ref_823AB790 local;
    Ref_823AB790 *next;
    List_823AB790 *primary;
    List_823AB790 *secondary;
    Ref_823AB790 *first;
    Ref_823AB790 *second;

    if (!self->vt->valid(self, id))
        return 1;

    primary = &self->primary;
    {
        Ref_823AB790 *end = primary->end;
        for (first = primary->begin; first != end; ++first) {
            if (first->record->id == id)
                break;
        }
    }
    secondary = &self->secondary;
    {
        Ref_823AB790 *end = secondary->end;
        for (second = secondary->begin; second != end; ++second) {
            if (second->record->id == id)
                break;
        }
    }

    if (first != primary->end) {
        int current;
        Record_823AB790 *record;

        fn_82365BD8((unsigned int *)&local, (unsigned int *)first);
        current = self->vt->state(self);
        record = local.record;
        if (state == current) {
            if (record->pressed == 0) {
                record->pressed = 1;
                Release(&local);
                return 0;
            }
        } else {
            if (record->pressed && !record->released) {
                record->released = 1;
                Release(&local);
                return 0;
            }
            self->pending = 0;
        }
        fn_8256D470(&next, primary, first);
    } else {
        if (second == secondary->end)
            return 0;

        fn_82365BD8((unsigned int *)&local, (unsigned int *)second);
        if (state != (self->vt->state(self) == 0)) {
            int *selection = **(int ***)(context + 8);
            char *item = (*(char ***)selection)[selection[4]];
            fn_8239D490((int)context, 0, (int)*(float *)(item + 0x20) + 1);
        }
        fn_8256D470(&next, secondary, second);
    }

    if (self->remaining <= 0.0f)
        self->mode = 2;
    Release(&local);
    return 1;
}
