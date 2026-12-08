/* One of 17 per-type "next" functions of a 0x80-byte cursor (the table that fn_82D80A78 fills; the
 * first two arguments are unused). The cursor is copied to `out`, then advanced by its type; returns 1
 * when the cursor moved, 0 at its end. Type 12 is advanced by fn_82DC7240. */
typedef struct Owner_82DAA4A0 {
    char unknown0[0x28];
    void **children; /* 0x28: an hkArray's data */
} Owner_82DAA4A0;

typedef struct Node_82DAA4A0 {
    struct Node_82DAA4A0 *next; /* 0x0 */
    char unknown4[0x18];
    unsigned char last; /* 0x1C */
} Node_82DAA4A0;

typedef __declspec(align(16)) struct Cursor_82DAA4A0 {
    unsigned char type;      /* 0x0 */
    char unknown1[0xF];
    unsigned short index;    /* 0x10 */
    unsigned short unknown12;
    void *child;             /* 0x14 */
    int unknown18;
    Owner_82DAA4A0 **owner;  /* 0x1C */
    union {
        int count;           /* 0x20 */
        Node_82DAA4A0 *node;
        unsigned int offset;
        char *bytes;
    } u20;
    union {
        struct {
            unsigned short start; /* 0x24 */
            unsigned short left;  /* 0x26 */
        } s;
        unsigned int end;         /* 0x24 */
        char *bytesEnd;
    } u24;
    unsigned short left28;   /* 0x28 */
    unsigned short step;     /* 0x2A */
    Node_82DAA4A0 *list;     /* 0x2C */
    int unknown30;
    unsigned short left34;   /* 0x34 */
    unsigned short start36;  /* 0x36 */
    char unknown38[8];
    unsigned int base;       /* 0x40 */
    unsigned short size;     /* 0x44 */
    char unknown46[0x80 - 0x46];
} Cursor_82DAA4A0;

int fn_82DC7240(Cursor_82DAA4A0 *it, void *children, Cursor_82DAA4A0 *out);

int fn_82DAA4A0(void *unused0, void *unused1, Cursor_82DAA4A0 *it, Cursor_82DAA4A0 *out)
{
    int i;
    Owner_82DAA4A0 *owner;

    {
        /* hkString::memCpy16 */
        const unsigned int *src = (const unsigned int *)it;
        unsigned int *dst = (unsigned int *)out;
        i = (int)sizeof(Cursor_82DAA4A0) / 16;
        do {
            dst[0] = src[0];
            dst[1] = src[1];
            dst[2] = src[2];
            dst[3] = src[3];
            dst += 4;
            src += 4;
        } while (--i);
    }
    owner = *it->owner;
    out->child = owner->children[out->index];
    switch (it->type) {
    case 0:
        if (it->u20.count > 1) {
            it->u20.count--;
            it->index++;
            out->u20.count = 1;
            return 1;
        }
        break;
    case 1:
        if (it->u24.s.left > 0x80) {
            it->u24.s.left -= 0x80;
            it->u24.s.start += 0x80;
            out->u24.s.left = 0x80;
            return 1;
        }
        break;
    case 4:
    case 10:
        if (it->u20.node->next != 0) {
            { Node_82DAA4A0 **pNode = &it->u20.node; *pNode = it->u20.node->next; }
            return 1;
        }
        break;
    case 12:
        return fn_82DC7240(it, &owner->children, out);
    case 11:
        if (it->left34 > 0x80) {
            it->left34 -= 0x80;
            it->start36 += 0x80;
            out->left34 = 0x80;
            return 1;
        }
        if (it->u20.node != 0) {
            it->type = 10;
            return 1;
        }
        break;
    case 7: {
        unsigned int offset = it->u20.offset + 0x4000;
        if (offset < it->u24.end) {
            it->u20.offset = offset;
            out->u24.end = offset;
            return 1;
        }
        break;
    }
    case 8:
        if (it->list->last == 0) {
            it->list = it->list->next;
            return 1;
        }
        break;
    case 9: {
        char **position = &it->u20.bytes;
        if (*position + 0x4000 < it->u24.bytesEnd) {
            *position += 0x4000;
            out->u24.bytesEnd = *position;
            return 1;
        }
        break;
    }
    case 3:
    case 6:
    case 14:
        *out = *it;
        break;
    case 13: {
        unsigned short step = it->step;
        if (it->left28 > step) {
            it->left28 -= step;
            it->base += step;
            it->u24.s.start++;
            out->left28 = step;
            out->size = 0x200;
            return 1;
        }
        break;
    }
    case 15: {
        unsigned short step = it->step;
        if (it->left28 > step) {
            it->left28 -= step;
            it->u24.s.start++;
            out->left28 = step;
            return 1;
        }
        break;
    }
    }
    return 0;
}
