typedef struct IdList_82FAAC50 {
    int *first;
    int *last;
    int *end;
} IdList_82FAAC50;

typedef struct Owner_82FAAC50 {
    char pad00[0x60];
    int table;
} Owner_82FAAC50;

typedef struct Scene_82FAAC50 {
    char pad00[0x40];
    int owner; /* Owner_82FAAC50 *, null-tested as a signed int */
} Scene_82FAAC50;

typedef struct Query_82FAAC50 {
    int key;
    Scene_82FAAC50 *scene;
} Query_82FAAC50;

typedef struct Self_82FAAC50 {
    int pad00[2];
    int context;
} Self_82FAAC50;

extern void fn_82FA5190(unsigned int heap, int *p);
extern int fn_82FA9A38(Scene_82FAAC50 *scene, int context, int key, int a, int b, int id, int c, int d,
                       int *out);
extern void fn_82FAE2B8(int table, int filter, IdList_82FAAC50 *ids);
extern unsigned int lbl_831BC768;

static __forceinline unsigned int Size(IdList_82FAAC50 *v)
{
    return v->last - v->first;
}

int fn_82FAAC50(Self_82FAAC50 *self, Query_82FAAC50 *query, int filter, int *best)
{
    IdList_82FAAC50 ids;
    int owner;
    int value;
    int result;
    int *it;

    *best = 0;
    ids.first = 0;
    ids.last = 0;
    ids.end = 0;
    owner = query->scene->owner;
    fn_82FAE2B8(owner != 0 ? ((Owner_82FAAC50 *)owner)->table : 0, filter, &ids);
    if (Size(&ids) > 0) {
        it = ids.first;
        if (*it == 0) {
            result = 2;
        } else {
            result = 1;
            for (; it != ids.last; it++) {
                Scene_82FAAC50 *scene = query->scene;
                if (fn_82FA9A38(scene, self->context, query->key, 0, 0, *it, 0, 0, &value) == 1 &&
                    (result == 1 || value < *best)) {
                    *best = value;
                    result = 0;
                }
            }
        }
    } else {
        result = 3;
    }
    if (ids.first != 0) {
        ids.last = ids.first;
        fn_82FA5190(lbl_831BC768, ids.first);
    }
    return result;
}
