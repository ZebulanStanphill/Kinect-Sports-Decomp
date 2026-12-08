typedef struct Entry_82694548 {
    const char *key;     /* 0x0 */
    unsigned int next;   /* 0x4 */
    unsigned int count;  /* 0x8 */
    unsigned int flags;  /* 0xc */
    unsigned int length; /* 0x10 */
} Entry_82694548;

typedef struct Object_82694548 {
    char pad[0x18];           /* 0x0 */
    Entry_82694548 *fallback; /* 0x18 */
} Object_82694548;

typedef struct Key_82694548 {
    const char *data;    /* 0x0 */
    unsigned int hash;   /* 0x4 */
    unsigned int length; /* 0x8 */
} Key_82694548;

extern unsigned int fn_8268AF70(const char *, unsigned int, unsigned int);
extern unsigned char fn_82694448(Object_82694548 *, const Key_82694548 *, Entry_82694548 **);
extern Entry_82694548 *fn_82693E40(Object_82694548 *);
extern void fn_82693FE8(Object_82694548 *, Object_82694548 *, Entry_82694548 **, unsigned int);

Entry_82694548 *fn_82694548(Object_82694548 *self, const char *data, unsigned int length, unsigned int flags)
{
    unsigned int lengthCopy = length;
    Key_82694548 key;
    Entry_82694548 *entry;
    unsigned int hash;
    key.data = data;
    hash = fn_8268AF70(data, lengthCopy, 0x1505) & 0xffffff;
    key.hash = hash;
    key.length = lengthCopy;
    if (fn_82694448(self, &key, &entry)) {
        Entry_82694548 *found = entry;
        found->flags |= flags;
        return found;
    } else {
        Entry_82694548 *created = fn_82693E40(self);
        entry = created;
        if (created) {
            unsigned int *flagsSlot;
            flagsSlot = &created->flags;
            created->count = 0;
            {
                unsigned int *lengthSlot = &created->length;
                *lengthSlot = lengthCopy;
            }
            created->key = data;
            (*flagsSlot) = hash | flags | 0x40000000;
            created->next = 0;
            fn_82693FE8(self, self, &entry, (*flagsSlot));
            return created;
        } else {
            return self->fallback;
        }
    }
}
