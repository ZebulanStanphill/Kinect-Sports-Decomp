typedef struct ElementInfo {
    char reserved[0x10];
    unsigned int stride;
} ElementInfo;

typedef struct ElementType ElementType;

typedef struct ElementOps {
    void *reserved;
    void (*dump)(ElementType *, void *, void *, unsigned int, int, unsigned char, unsigned int);
} ElementOps;

struct ElementType {
    ElementOps *ops;
    char reserved[0xc];
    ElementInfo *info;
};

typedef struct ArrayInfo {
    char reserved[0x10];
    unsigned int count;
} ArrayInfo;

typedef struct ArrayType {
    char reserved[8];
    ElementType *element;
    int reservedC;
    ArrayInfo *info;
} ArrayType;

extern const char *fn_828358A8(ElementType *element);
extern void fn_828359F8(ArrayType *type, char *buffer, int level);
extern int fn_82F64020(char *buffer, unsigned int size, const char *format, ...);
extern int fn_82F6D000(void *output, const char *format, ...);

void fn_82836748(ArrayType *type, void *output, void *unused, unsigned int offset, int level,
                 unsigned char compact)
{
    const char *heading = "%s(%s[%d])";
    const char *line = "%s\n";
    char buffer[256];
    const char *name = fn_828358A8(type->element);
    unsigned int stride, i;
    buffer[0] = 0;
    if (!compact)
        fn_828359F8(type, buffer, level);
    fn_82F64020(buffer, sizeof(buffer), heading, buffer, name, type->info->count);
    fn_82F6D000(output, line, buffer);
    i = 0;
    stride = type->element->info->stride;
    if (type->info->count > 0) {
        do {
            type->element->ops->dump(type->element, output, type, offset + stride * i, level + 1, 0, i);
            ++i;
        } while (i < type->info->count);
    }
}
