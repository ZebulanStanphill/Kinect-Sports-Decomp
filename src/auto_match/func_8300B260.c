// The bank uses packed records. A one-byte flag between records can leave the next float unaligned.
typedef unsigned int U32;
typedef unsigned char Byte;
typedef struct Node_8300B260 Node_8300B260;
typedef struct Parent_8300B260 Parent_8300B260;

typedef struct {
    void *pad[2];
    void (*release)(Parent_8300B260 *);
    void *padC[22];
    int (*apply)(Parent_8300B260 *, U32);
} ParentOps_8300B260;

struct Parent_8300B260 {
    ParentOps_8300B260 *ops;
};

typedef struct {
    void *pad[73];
    void (*params)(Node_8300B260 *, Byte **, U32 *);
    int (*effects)(Node_8300B260 *, Byte **, U32 *, int);
} NodeOps_8300B260;

struct Node_8300B260 {
    NodeOps_8300B260 *ops;
    Byte pad[8];
    U32 id;
    Byte pad10[0x2e];
    Byte flags;
    Byte pad3f[0x15];
    U32 bytes;
    float value;
    U32 entries[1];
};

typedef struct {
    float value;
    U32 first, second, flag;
} Entry_8300B260;

typedef struct {
    Byte id[4];
    Byte flag;
    Byte value[4];
} Group_8300B260;

extern char *lbl_832642E0;
extern Parent_8300B260 *fn_82FAB9C0(void *, U32);
extern int fn_83007940(Node_8300B260 *, U32);
extern Entry_8300B260 *fn_8300C538(void *, U32);
extern int fn_83006458(Node_8300B260 *, Byte **, U32 *);
extern int fn_83007088(Node_8300B260 *, U32, U32);
extern int fn_83006FF8(Node_8300B260 *, U32);
extern int fn_83007488(Node_8300B260 *, Byte **, U32 *);

static __forceinline U32 readWord(Byte **cursor)
{
    U32 value = *(const __unaligned U32 *)*cursor;
    *cursor += 4;
    return value;
}

static __forceinline float readFloat(Byte **cursor)
{
    float value = *(const __unaligned float *)*cursor;
    *cursor += 4;
    return value;
}

int fn_8300B260(Node_8300B260 *node, Byte *cursor, U32 size)
{
    U32 id, count, i;
    int result = 1;
    cursor += 4;
    id = readWord(&cursor);
    if (id) {
        Parent_8300B260 *parent = fn_82FAB9C0(lbl_832642E0 + 4, id);
        if (parent) {
            result = parent->ops->apply(parent, node->id);
            parent->ops->release(parent);
        } else
            return 2;
    }
    if (result == 1) {
        node->ops->params(node, &cursor, &size);
        result = fn_83007940(node, readWord(&cursor));
        if (result != 1)
            return result;
        node->bytes = readWord(&cursor) * 48;
        node->value = readFloat(&cursor);
        node->flags = (node->flags & ~0x3e) | ((readWord(&cursor) << 1) & 0x3e);
        count = readWord(&cursor);
        i = 0;
        if (count) {
            do {
                U32 key = readWord(&cursor);
                float value = readFloat(&cursor);
                U32 first = readWord(&cursor);
                U32 second = readWord(&cursor);
                Byte flag = *cursor++;
                Entry_8300B260 *item = fn_8300C538(node->entries, key);
                if (!item)
                    return 2;
                item->value = value;
                item->second = second;
                item->flag = flag;
                item->first = first;
            } while (++i < count);
        }
        result = node->ops->effects(node, &cursor, &size, 0);
        if (result != 1)
            return result;
        result = fn_83006458(node, &cursor, &size);
        if (result != 1)
            return result;
        count = readWord(&cursor);
        for (i = 0; i < count; ++i) {
            Group_8300B260 group = *(Group_8300B260 *)cursor;
            cursor += sizeof(Group_8300B260);
            if (group.flag)
                result = fn_83007088(node, *(const __unaligned U32 *)group.value,
                                     *(const __unaligned U32 *)group.id);
            else
                result = fn_83006FF8(node, *(const __unaligned U32 *)group.id);
            if (result != 1)
                return result;
        }
        return fn_83007488(node, &cursor, &size);
    }
    return result;
}
