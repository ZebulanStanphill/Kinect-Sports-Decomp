#include <string.h>

typedef struct List_82555A88 List_82555A88;
typedef struct Entry_82555A88 Entry_82555A88;
typedef struct Obj_82555A88 Obj_82555A88;

struct List_82555A88 {
    Entry_82555A88 *data;
    int count;
};

struct Entry_82555A88 {
    Obj_82555A88 *obj;  /* 0x000 */
    int pad04[8];       /* 0x004 */
    unsigned int flags; /* 0x024 */
    int pad28[93];      /* 0x028 */
    char *name;         /* 0x19c */
}; /* 0x1a0 */

struct Obj_82555A88 {
    char pad[0x98];
    List_82555A88 list; /* 0x098 */
};

Entry_82555A88 *fn_82555A88(List_82555A88 *list, const char *name)
{
    int i;
    Entry_82555A88 *found;
    for (i = 0; i < list->count; i++) {
        Entry_82555A88 *e = &list->data[i];
        if (strcmp(e->name, name) == 0) {
            return e;
        }
    }
    for (i = 0; i < list->count; i++) {
        if ((list->data[i].flags & 0x40000000) != 0) {
            found = fn_82555A88(&list->data[i].obj->list, name);
            if (found != 0) {
                return found;
            }
        }
    }
    return 0;
}
