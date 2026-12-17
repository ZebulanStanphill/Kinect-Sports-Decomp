typedef struct Svc_83021A98 Svc_83021A98;

typedef struct Info_83021A98 {
    char pad[0xc];
    int value;
} Info_83021A98;

typedef struct Entry_83021A98 {
    int id;
    int value;
    int index;
} Entry_83021A98;

typedef struct SvcVtbl_83021A98 {
    void *slot0;
    void *slot4;
    void (*release)(Svc_83021A98 *self);
    void *pad[(0x70 - 0xc) / 4];
    int (*enumerate)(Svc_83021A98 *self, unsigned int *capacity, Entry_83021A98 *out, unsigned int *count,
                     int next);
} SvcVtbl_83021A98;

struct Svc_83021A98 {
    SvcVtbl_83021A98 *vtbl;
    char pad[0xc];
    int info; /* Info_83021A98 *, tested as an int */
};

typedef struct Elem_83021A98 {
    char pad[0x10];
    int id;
    unsigned int type;
} Elem_83021A98;

typedef struct List_83021A98 {
    char pad[0x10];
    Elem_83021A98 **begin;
    Elem_83021A98 **end;
} List_83021A98;

extern char *lbl_832642E0;
extern Svc_83021A98 *fn_82FAB9C0(char *registry, int id);

int fn_83021A98(List_83021A98 *self, unsigned int *capacity, Entry_83021A98 *out)
{
    Elem_83021A98 **it;
    unsigned int count;
    int index;
    int result;

    it = self->begin;
    count = 0;
    index = 0;
    result = 1;
    if (it != self->end) {
        do {
            Elem_83021A98 *e = *it;
            int id;
            Svc_83021A98 *svc;

            if ((e->type & 0xffffff00) != 0x401100) {
                it++;
                continue;
            }
            id = e->id;
            svc = fn_82FAB9C0(lbl_832642E0 + 4, id);
            if (svc == 0) {
                return 0x3d;
            }
            if (*capacity == 0) {
                count++;
            } else {
                out[count].id = id;
                out[count].value = svc->info != 0 ? ((Info_83021A98 *)svc->info)->value : 0;
                out[count].index = index;
                count++;
                if (count >= *capacity) {
                    svc->vtbl->release(svc);
                    break;
                }
            }
            index++;
            result = svc->vtbl->enumerate(svc, capacity, out, &count, index);
            svc->vtbl->release(svc);
            if (result != 1) {
                goto done;
            }
            it++;
        } while (it != self->end);
    }
    if (*capacity == 0) {
        result = 3;
    }
done:
    *capacity = count;
    return result;
}
