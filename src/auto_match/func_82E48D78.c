extern unsigned int lbl_821539A8;

typedef struct List_82E48D78 {
    int first;
    int unknown04;
    int unknown08;
    int *head;
} List_82E48D78;

typedef struct Obj_82E48D78 {
    unsigned int *vt;
    char pad[0x28];
    int f2c;
    int f30;
    int f34;
    unsigned __int64 f38;
    char pad2[0x18];
    unsigned __int64 f58;
    int f60;
    int f64;
    List_82E48D78 list; /* 0x68 */
} Obj_82E48D78;

extern Obj_82E48D78 *fn_82E47EE8(Obj_82E48D78 *self, unsigned int capacity);

static __forceinline void InitList(List_82E48D78 *list)
{
    list->first = 0;
    list->unknown04 = 0;
    list->unknown08 = 0;
    {
        int **head = &list->head;
        *head = &list->first;
    }
}

Obj_82E48D78 *fn_82E48D78(Obj_82E48D78 *o, int *out)
{
    fn_82E47EE8(o, 0);
    o->f2c = 1;
    o->vt = &lbl_821539A8;
    o->f30 = 0;
    o->f34 = 0;
    o->f38 = 0;
    o->f58 = 0;
    {
        int *field60 = &o->f60;
        *field60 = 0;
    }
    o->f64 = 0;
    InitList(&o->list);
    *out = 0;
    return o;
}
