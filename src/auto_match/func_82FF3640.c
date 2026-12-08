typedef struct Node_82FF3640 {
    struct Node_82FF3640 *next;     /* 0x0 */
    unsigned int key;               /* 0x4 */
    float value;                    /* 0x8 */
} Node_82FF3640;

typedef struct Map_82FF3640 {
    void *heap;                       /* 0x00 */
    Node_82FF3640 *buckets[0x1f];     /* 0x04 */
    unsigned int count;               /* 0x80 */
} Map_82FF3640;

typedef struct MapIterator_82FF3640 {
    Node_82FF3640 **buckets;        /* 0x0 */
    unsigned int index;             /* 0x4 */
    Node_82FF3640 *node;            /* 0x8 */
} MapIterator_82FF3640;

typedef struct Entry_82FF3640 {
    unsigned int key;               /* 0x0 */
    float value;                    /* 0x4 */
} Entry_82FF3640;

typedef struct Vec_82FF3640 {
    Entry_82FF3640 *begin;          /* 0x0 */
    Entry_82FF3640 *end;            /* 0x4 */
    unsigned int capacity;          /* 0x8 */
} Vec_82FF3640;

typedef struct Format_82FF3640 {
    char pad0[0x58];
    unsigned int id;                /* 0x58 */
} Format_82FF3640;

typedef struct Voice_82FF3640 {
    char pad0[0x10];
    struct Voice_82FF3640 *next;    /* 0x010 */
    char pad14[0x5c];
    Format_82FF3640 *format;        /* 0x070 */
    char pad74[0xcc];
    float level;                    /* 0x140 */
} Voice_82FF3640;

extern void *lbl_831BC768;
extern Voice_82FF3640 *lbl_83264574;

extern void fn_83014FE0(MapIterator_82FF3640 *it, Map_82FF3640 *map, unsigned int key);
extern float *fn_82FFE158(Map_82FF3640 *map, unsigned int key);
extern void fn_82FF4618(MapIterator_82FF3640 *it, Map_82FF3640 *map);
extern void fn_82FF38E8(Map_82FF3640 *map);
extern Entry_82FF3640 *fn_82FF3C50(Vec_82FF3640 *v);
extern void *fn_82FA5060(void *heap, unsigned int size);
extern void fn_82FA5190(void *heap, void *data);

int fn_82FF3640(Vec_82FF3640 *out)
{
    Map_82FF3640 map;
    MapIterator_82FF3640 it;
    Voice_82FF3640 *voice;
    unsigned int key;
    float *level;
    unsigned int count;
    int result;
    int i;

    map.count = 0;
    map.heap = lbl_831BC768;
    for (i = 0; i < 0x1f; i++) {
        map.buckets[i] = 0;
    }
    for (voice = lbl_83264574; voice != 0; voice = voice->next) {
        MapIterator_82FF3640 found;

        key = voice->format->id;
        fn_83014FE0(&found, &map, key);
        if (found.node != 0) {
            found.node->value = found.node->value > voice->level ? found.node->value : voice->level;
        } else {
            level = fn_82FFE158(&map, key);
            if (level == 0) {
                result = 0x34;
                goto done;
            }
            *level = voice->level;
        }
    }
    if (out->begin != 0) {
        out->end = out->begin;
        fn_82FA5190(lbl_831BC768, out->begin);
        out->begin = 0;
        out->end = 0;
        out->capacity = 0;
    }
    count = map.count;
    if (count != 0) {
        out->begin = fn_82FA5060(lbl_831BC768, count * sizeof(Entry_82FF3640));
        out->end = out->begin;
        if (out->begin == 0) {
            result = 0x34;
            goto done;
        }
        out->capacity = count;
    }
    result = 1;
    {
        MapIterator_82FF3640 begin;

        fn_82FF4618(&begin, &map);
        if (begin.node != 0) {
            it = begin;
            do {
                Entry_82FF3640 entry;
                Entry_82FF3640 *slot;

                entry.key = it.node->key;
                entry.value = it.node->value;
                slot = fn_82FF3C50(out);
                if (slot != 0) {
                    *slot = entry;
                }
                it.node = it.node->next;
                while (it.node == 0) {
                    it.index++;
                    if (it.index >= 0x1f) {
                        break;
                    }
                    it.node = it.buckets[it.index];
                }
            } while (it.node != 0);
        }
    }
done:
    if (map.heap != (void *)-1) {
        fn_82FF38E8(&map);
    }
    return result;
}
