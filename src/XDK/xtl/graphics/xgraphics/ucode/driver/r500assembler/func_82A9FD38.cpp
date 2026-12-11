typedef struct TypeInfo_82A9FD38 {
    unsigned short typeClass;      /* 0x0 */
    unsigned short type;           /* 0x2 */
    unsigned short rows;           /* 0x4 */
    unsigned short columns;        /* 0x6 */
    unsigned short elements;       /* 0x8 */
    unsigned short structMembers;  /* 0xa */
    unsigned int structMemberInfo; /* 0xc, offset from the table base */
} TypeInfo_82A9FD38;

typedef struct MemberInfo_82A9FD38 {
    unsigned int name;     /* 0x0 */
    unsigned int typeInfo; /* 0x4, offset from the table base */
} MemberInfo_82A9FD38;

typedef struct Constant_82A9FD38 {
    unsigned int pad0;
    int registerSet;            /* 0x04 */
    unsigned int registerIndex; /* 0x08 */
    unsigned int registerCount; /* 0x0c */
    unsigned int typeClass;     /* 0x10 */
    unsigned int type;          /* 0x14 */
    unsigned int rows;          /* 0x18 */
    unsigned int columns;       /* 0x1c */
    unsigned int elements;      /* 0x20 */
    unsigned int structMembers; /* 0x24 */
    unsigned int pad28;
    unsigned int *data; /* 0x2c */
} Constant_82A9FD38;

extern "C" void *memcpy(void *dst, const void *src, unsigned int size);
extern "C" void fn_82A9FCE8(void *assembler, Constant_82A9FD38 *constant);

static __forceinline unsigned int RegisterCount(int registerSet, const TypeInfo_82A9FD38 *info)
{
    unsigned int count = info->rows * info->columns;
    if (registerSet == 2 || registerSet == 1) {
        unsigned int rest = count & 3;
        count >>= 2;
        if (rest != 0) {
            count++;
        }
    }
    return count;
}

class Assembler_82A9FD38
{
  public:
    void ExpandConstant(const Constant_82A9FD38 *source, char *table, void *context,
                        const TypeInfo_82A9FD38 *info);
};

void Assembler_82A9FD38::ExpandConstant(const Constant_82A9FD38 *source, char *table, void *context,
                                        const TypeInfo_82A9FD38 *info)
{
    Constant_82A9FD38 constant = *source;
    unsigned int remaining;
    unsigned int i;
    unsigned int elements = constant.elements;

    if (elements == 1 && constant.structMembers == 0) {
        fn_82A9FCE8(this, &constant);
        elements = constant.elements;
    }
    if (elements != 1) {
        remaining = constant.registerCount;
        constant.registerCount = RegisterCount(constant.registerSet, info);
        unsigned int elementCount = elements;
        constant.elements = 1;
        if (!elementCount)
            return;
        i = elementCount;
        do {
            if (remaining < constant.registerCount) {
                constant.registerCount = remaining;
            }
            remaining -= constant.registerCount;
            ExpandConstant(&constant, table, context, info);
            constant.registerIndex += constant.registerCount;
            if (constant.data != 0) {
                constant.data += (constant.registerSet != 0 ? 4 : 1) * constant.registerCount;
            }
        } while (--i != 0);
    } else if (constant.structMembers != 0) {
        const MemberInfo_82A9FD38 *members = (const MemberInfo_82A9FD38 *)(table + info->structMemberInfo);
        unsigned int count = constant.structMembers;
        remaining = constant.registerCount;
        for (i = 0; i < count; i++, members++) {
            const TypeInfo_82A9FD38 *member = (const TypeInfo_82A9FD38 *)(table + members->typeInfo);
            constant.registerCount = RegisterCount(constant.registerSet, member);
            constant.registerCount = member->elements * constant.registerCount;
            if (remaining < constant.registerCount) {
                constant.registerCount = remaining;
            }
            remaining -= constant.registerCount;
            constant.columns = member->columns;
            constant.rows = member->rows;
            constant.typeClass = member->typeClass;
            constant.type = member->type;
            constant.elements = member->elements;
            constant.structMembers = member->structMembers;
            ExpandConstant(&constant, table, context, member);
            constant.registerIndex += constant.registerCount;
            if (constant.data != 0) {
                constant.data += (constant.registerSet != 0 ? 4 : 1) * constant.registerCount;
            }
        }
    }
}
