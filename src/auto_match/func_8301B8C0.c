typedef struct List_8301B8C0 {
    unsigned int *begin;
    unsigned int *end;
} List_8301B8C0;

typedef struct Obj_8301B8C0 {
    char pad0[0x24];
    List_8301B8C0 ids;      /* 0x24 */
    char pad2c[5];
    unsigned char count;    /* 0x31 */
} Obj_8301B8C0;

extern unsigned int *fn_82FF5D28(List_8301B8C0 *list);

static __forceinline unsigned int *Find_8301B8C0(List_8301B8C0 *l, unsigned int id)
{
    unsigned int *p = l->begin;
    unsigned int found;

    while (p != l->end && *p != id) {
        p++;
    }
    found = p != l->end;
    return found ? p : 0;
}

int fn_8301B8C0(void *self, Obj_8301B8C0 *o, unsigned int id)
{
    int result = 2;
    unsigned int *slot;

    if ((unsigned int)(o->ids.end - o->ids.begin) < 8) {
        result = 0x28;
        if ((int)Find_8301B8C0(&o->ids, id) == 0) {
            slot = fn_82FF5D28(&o->ids);
            if (slot != 0) {
                *slot = id;
                result = 1;
                o->count++;
            }
        }
    }
    return result;
}
