typedef struct Entry_82FB1EE0 {
    unsigned int key;
    int value;
} Entry_82FB1EE0;

typedef struct Vec_82FB1EE0 {
    Entry_82FB1EE0 *begin;
    Entry_82FB1EE0 *end;
} Vec_82FB1EE0;

typedef struct Map_82FB1EE0 {
    int pad0;
    int pad4;
    unsigned int count;
    Vec_82FB1EE0 entries;
} Map_82FB1EE0;

extern int fn_82FFF908(int value);
extern void fn_82FFF990(int value);

static __forceinline Entry_82FB1EE0 *Find_82FB1EE0(Vec_82FB1EE0 *v, unsigned int key)
{
    Entry_82FB1EE0 *e = v->begin;

    while (e != v->end) {
        if (e->key == key) {
            break;
        }
        e++;
    }
    return e;
}

int fn_82FB1EE0(Map_82FB1EE0 *map, unsigned int key, unsigned char now)
{
    int r = 1;
    Entry_82FB1EE0 *e;

    if (map->count != 0) {
        e = Find_82FB1EE0(&map->entries, key);
        if (e != map->entries.end) {
            if (now) {
                r = fn_82FFF908(e->value);
            } else {
                fn_82FFF990(e->value);
            }
        }
    }
    return r;
}
