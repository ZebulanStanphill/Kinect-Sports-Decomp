typedef struct Node_82ACD528 {
    int pad0[5];
    unsigned int rest : 19;
    unsigned int key : 13; /* 0x14, low bits */
    int pad18;
    struct Node_82ACD528 *link; /* 0x1c */
} Node_82ACD528;

typedef struct Cursor_82ACD528 {
    char pad0[0x3c];
    Node_82ACD528 *cur; /* 0x3c */
    char pad40[8];
    unsigned char dirty; /* 0x48 */
} Cursor_82ACD528;

typedef struct Item_82ACD528 {
    int pad0;
    int pad4;
    unsigned int pad8a : 18;
    unsigned int code : 7;
    unsigned int pad8b : 7;
    int padC;
    int pad10;
    unsigned int rest : 19;
    unsigned int key : 13; /* 0x14, low bits */
} Item_82ACD528;

extern Node_82ACD528 *fn_82ACD310(Cursor_82ACD528 *cursor, Node_82ACD528 *link, Node_82ACD528 *target);
extern int fn_82ACD3D8(Cursor_82ACD528 *cursor);

/* Advances the cursor up to the item's key. Returns 0 when advancing fails, else 1. */
int fn_82ACD528(Cursor_82ACD528 *cursor, Item_82ACD528 *item)
{
    unsigned int key = item->key;
    unsigned int code;
    int result;

    while (cursor->cur != 0) {
        if (key < cursor->cur->key) {
            return 1;
        }
        if (key == cursor->cur->key) {
            unsigned char inRange;

            code = item->code;
            if (code < 0x20 || code > 0x52) {
                inRange = 0;
            } else {
                inRange = 1;
            }
            if (inRange) {
                return 1;
            }
        }
        result = fn_82ACD3D8(cursor);
        if (result != 0) {
            if (result == 2) {
                Node_82ACD528 *link = cursor->cur->link;

                if (fn_82ACD310(cursor, link, cursor->cur) != cursor->cur) {
                    goto fail;
                }
                result = 0;
                cursor->dirty = 0;
            }
            if (result != 0) {
                goto fail;
            }
        }
    }
    return 1;
fail:
    return 0;
}
