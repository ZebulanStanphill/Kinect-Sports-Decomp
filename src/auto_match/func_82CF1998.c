typedef struct {
    char pad0[0x4c];
    const char *name;
} Item_82CF1998;
typedef struct {
    char pad0[0x30];
    Item_82CF1998 **items;
    int count;
} Mgr_82CF1998;
typedef struct Alloc_82CF1998 Alloc_82CF1998;
typedef struct {
    void (*f0)(Alloc_82CF1998 *a);
    void *(*alloc)(Alloc_82CF1998 *a, int size);
} AllocVt_82CF1998;
struct Alloc_82CF1998 { AllocVt_82CF1998 *vt; };
typedef struct {
    char pad0[0x10];
    Alloc_82CF1998 *alloc;
} Sys_82CF1998;
static const char *Item_Name_82CF1998(Item_82CF1998 *it) { return it->name; }
extern int fn_82CFBBF0(const char *a, const char *b);
extern Sys_82CF1998 *fn_82CE5410(void);
extern Item_82CF1998 *fn_82CF16D0(void *mem, Mgr_82CF1998 *m, const char *name, int arg);

Item_82CF1998 *fn_82CF1998(Mgr_82CF1998 *m, const char *name, int arg, unsigned char search)
{
    Alloc_82CF1998 *a;
    void *mem;
    if (search) {
        int i = 0;
        if (m != 0) {
            for (; name != 0 && i < m->count; i++) {
                if (m->items[i]->name != 0 && fn_82CFBBF0(Item_Name_82CF1998(m->items[i]), name) == 0) {
                    return m->items[i];
                }
            }
        }
    }
    a = fn_82CE5410()->alloc;
    mem = a->vt->alloc(a, 0x58);
    if (mem != 0) {
        return fn_82CF16D0(mem, m, name, arg);
    }
    return 0;
}
