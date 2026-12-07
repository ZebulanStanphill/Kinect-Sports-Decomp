/* Writes a <type> element: its class and type names, dimensions and, for a struct, its members. */
typedef struct TypeMember_82A9BE60 {
    int nameOffset; /* 0x00 */
    int typeOffset; /* 0x04 */
} TypeMember_82A9BE60;

typedef struct Type_82A9BE60 {
    unsigned short typeClass;   /* 0x00 */
    unsigned short type;        /* 0x02 */
    unsigned short rows;        /* 0x04 */
    unsigned short columns;     /* 0x06 */
    unsigned short elements;    /* 0x08 */
    unsigned short memberCount; /* 0x0a */
    int membersOffset;          /* 0x0c */
} Type_82A9BE60;

typedef struct Writer_82A9BE60 Writer_82A9BE60;

#define TYPE_CLASS_STRUCT 5

extern char lbl_8204F014[];        /* "class" (the tail of a longer string in the original) */
extern const char *lbl_8315FBFC[]; /* class names */
extern const char *lbl_8315FBB0[]; /* type names */
extern void fn_82A99BC8(Writer_82A9BE60 *w);
extern void fn_82A99B70(Writer_82A9BE60 *w, const char *fmt, ...);
extern void fn_82A99D88(Writer_82A9BE60 *w, const char *name, const char *value);
extern void fn_82A9A810(Writer_82A9BE60 *w);
extern void fn_82A9A860(Writer_82A9BE60 *w);
extern void fn_82A99C28(Writer_82A9BE60 *w, const char *name);

void fn_82A9BE60(void *pdb, Writer_82A9BE60 *w, int base, const Type_82A9BE60 *type, const char *name)
{
    unsigned int count;
    unsigned int i;
    const TypeMember_82A9BE60 *member;

    fn_82A99BC8(w);
    fn_82A99B70(w, "<%s", "type");
    if (name != 0) {
        fn_82A99D88(w, "name", name);
    }
    fn_82A99D88(w, lbl_8204F014, lbl_8315FBFC[type->typeClass]);
    if (type->typeClass != TYPE_CLASS_STRUCT) {
        fn_82A99D88(w, "type", lbl_8315FBB0[type->type]);
        if (type->rows != 1) {
            fn_82A99B70(w, " %s=\"%d\"", "rows", type->rows);
        }
        if (type->columns != 1) {
            fn_82A99B70(w, " %s=\"%d\"", "columns", type->columns);
        }
    }
    if (type->elements != 1) {
        fn_82A99B70(w, " %s=\"%d\"", "elements", type->elements);
    }
    if (type->typeClass == TYPE_CLASS_STRUCT) {
        count = type->memberCount;
        fn_82A9A860(w);
        member = (const TypeMember_82A9BE60 *)(type->membersOffset + base);
        for (i = 0; i < count; i++) {
            fn_82A9BE60(pdb, w, base, (const Type_82A9BE60 *)(member[i].typeOffset + base),
                        (const char *)(member[i].nameOffset + base));
        }
        fn_82A99C28(w, "type");
    } else {
        fn_82A9A810(w);
    }
}
