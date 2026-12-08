/* Best 97.58% at /O1 /Oi (memcmp is inline); the case blocks branch the other way round. */
typedef struct Blob_82E52C30 {
    unsigned int size;      /* 0x8 */
    unsigned char *data;    /* 0xc */
} Blob_82E52C30;

typedef struct Variant_82E52C30 {
    unsigned short type;    /* 0x0 */
    char pad2[6];
    union {
        double real;        /* 5 */
        unsigned int uint;  /* 0x13 */
        unsigned __int64 uint64; /* 0x15 */
        char *string;       /* 0x1f */
        unsigned char *guid; /* 0x48 */
        Blob_82E52C30 blob; /* 0x1011 */
    } u;                    /* 0x8 */
} Variant_82E52C30;

extern void fn_82E50F00(void *lock, int exclusive);
extern void fn_82E51028(void *lock, int exclusive);
extern Variant_82E52C30 *fn_82E52428(void *self, void *key);
extern int __ascii_stricmp(const char *a, const char *b);
extern int memcmp(const void *a, const void *b, unsigned int size);

int fn_82E52C30(char *self, void *key, Variant_82E52C30 *value, int *result)
{
    Variant_82E52C30 *item;

    fn_82E50F00(self + 4, 1);
    item = fn_82E52428(self, key);
    if (item == 0 || value->type != item->type) {
different:
        *result = 0;
    } else {
        switch (item->type) {
        default:
            *result = 1;
            break;
        case 0x1011:
            if (item->u.blob.size != value->u.blob.size) {
                goto different;
            } else {
                if (memcmp(item->u.blob.data, value->u.blob.data, item->u.blob.size) != 0) {
                    goto different;
                }
                *result = 1;
            }
            break;
        case 0x48:
            if (memcmp(item->u.guid, value->u.guid, 16) != 0) {
                goto different;
            }
            *result = 1;
            break;
        case 0x1f:
            if (__ascii_stricmp(item->u.string, value->u.string) != 0) {
                goto different;
            }
            *result = 1;
            break;
        case 0x15:
            if (item->u.uint64 != value->u.uint64) {
                goto different;
            }
            *result = 1;
            break;
        case 0x13:
            if (item->u.uint != value->u.uint) {
                goto different;
            }
            *result = 1;
            break;
        case 0xd:
            *result = 1;
            break;
        case 5:
            if (item->u.real != value->u.real) {
                goto different;
            }
            *result = 1;
            break;
        }
    }
    fn_82E51028(self + 4, 1);
    return 0;
}
