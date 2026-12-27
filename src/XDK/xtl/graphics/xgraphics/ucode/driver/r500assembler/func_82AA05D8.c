/* Arrays recurse on a single element. Structures sum the register counts of their members.
   Register sets 1 and 2 pack four components per register. */
typedef struct TypeInfo_82AA05D8 {
    unsigned short typeClass;   /* 0x00 */
    unsigned short type;        /* 0x02 */
    unsigned short rows;        /* 0x04 */
    unsigned short columns;     /* 0x06 */
    unsigned short elements;    /* 0x08 */
    unsigned short memberCount; /* 0x0A */
    unsigned int memberInfo;    /* 0x0C */
} TypeInfo_82AA05D8;

typedef struct MemberInfo_82AA05D8 {
    unsigned int name;          /* 0x00 */
    unsigned int typeInfo;      /* 0x04 */
} MemberInfo_82AA05D8;

typedef struct Desc_82AA05D8 {
    const char *name;           /* 0x00 */
    int registerSet;            /* 0x04 */
    unsigned int registerIndex; /* 0x08 */
    unsigned int registerCount; /* 0x0c */
    unsigned int typeClass;     /* 0x10 */
    unsigned int type;          /* 0x14 */
    unsigned int rows;          /* 0x18 */
    unsigned int columns;       /* 0x1C */
    unsigned int elements;      /* 0x20 */
    unsigned int memberCount;   /* 0x24 */
    unsigned int unknown28;     /* 0x28 */
    unsigned int *data;         /* 0x2c */
} Desc_82AA05D8;

void *memcpy(void *dst, const void *src, unsigned int size);

unsigned int fn_82AA05D8(const Desc_82AA05D8 *source, char *base, const TypeInfo_82AA05D8 *info)
{
    Desc_82AA05D8 desc;
    unsigned int count;
    unsigned int elements;
    unsigned int i;
    unsigned int memberCount;

    desc = *source;
    count = 0;
    if (desc.elements != 1) {
        elements = desc.elements;
        desc.elements = 1;
        count = fn_82AA05D8(&desc, base, info) * elements;
    } else if ((memberCount = desc.memberCount) != 0) {
        MemberInfo_82AA05D8 *members = (MemberInfo_82AA05D8 *)(base + info->memberInfo);
        for (i = 0; i < memberCount; i++) {
            TypeInfo_82AA05D8 *member = (TypeInfo_82AA05D8 *)(base + members[i].typeInfo);
            desc.columns = member->columns;
            desc.rows = member->rows;
            desc.typeClass = member->typeClass;
            desc.type = member->type;
            desc.elements = member->elements;
            desc.memberCount = member->memberCount;
            count += fn_82AA05D8(&desc, base, member);
        }
    } else {
        count = info->columns * info->rows;
        if (desc.registerSet == 2 || desc.registerSet == 1) {
            if ((count & 3) == 0) {
                count = count >> 2;
            } else {
                count = (count >> 2) + 1;
            }
        }
    }
    return count;
}
