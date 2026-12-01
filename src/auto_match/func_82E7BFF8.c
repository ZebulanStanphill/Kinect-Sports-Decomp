typedef struct Property_82E7BFF8 {
    unsigned short type;
    unsigned short reserved[3];

    union {
        short boolean;
        unsigned int size;
        const void *pointer;
    } data;

    const void *bytes;
} Property_82E7BFF8;

typedef struct PropertyOwner_82E7BFF8 {
    char reserved[0x20];
    char *interfaceTable;
} PropertyOwner_82E7BFF8;

extern void fn_82E7F0F8(Property_82E7BFF8 *);
extern void fn_82E72FB8(Property_82E7BFF8 *);
extern int fn_82E7E7E0(Property_82E7BFF8 *);
extern int fn_82E7BC68(PropertyOwner_82E7BFF8 *, int, int);
extern int fn_82E7EC68(const Property_82E7BFF8 *, unsigned int *);
extern int fn_82E807D0(const Property_82E7BFF8 *, unsigned int, Property_82E7BFF8 *);
extern int fn_82E7BF78(const unsigned short *, unsigned int, unsigned int *);
extern int fn_82EEEAD0(void *, int, int, int, int, const void *, unsigned int, int, int);

int fn_82E7BFF8(PropertyOwner_82E7BFF8 *self, int item, int language, const Property_82E7BFF8 *items)
{
    unsigned int count = 0;
    int booleanValue;
    unsigned int stringSize;
    Property_82E7BFF8 property;
    unsigned int size;
    int type;
    const void *data;
    int result;
    unsigned int i;

    fn_82E7F0F8(&property);
    booleanValue = 0;
    size = 0;
    type = 2;
    data = 0;
    result = fn_82E7BC68(self, item, language);
    result = (int)0xc00d3e8d != result ? result : 0;
    if (result < 0) {
        goto done;
    }
    result = fn_82E7EC68(items, &count);
    if (result < 0) {
        goto done;
    }
    for (i = 0; count > i; ++i) {
        char *table;

        result = fn_82E7E7E0(&property);
        if (result < 0) {
            break;
        }
        result = fn_82E807D0(items, i, &property);
        if (result < 0) {
            break;
        }
        switch (property.type) {
        default:
            result = 0xc00d36b2;
            break;
        case 11:
            type = 3;
            booleanValue = property.data.boolean == -1;
            data = &booleanValue;
            size = 4;
            break;
        case 2:
        case 18:
            type = 5;
            data = &property.data;
            size = 2;
            break;
        case 3:
        case 19:
            type = 0;
            data = &property.data;
            size = 4;
            break;
        case 72:
            data = property.data.pointer;
            type = 6;
            size = 16;
            break;
        case 65:
            data = property.bytes;
            type = 2;
            size = property.data.size;
            break;
        case 8:
        case 31:
            data = property.data.pointer;
            stringSize = 0;
            type = 1;
            result = fn_82E7BF78(data, (unsigned int)-1, &stringSize);
            size = stringSize;
            break;
        case 20:
        case 21:
        case 64:
            type = 4;
            data = &property.data;
            size = 8;
            break;
        }
        if (result < 0) {
            break;
        }
        table = self->interfaceTable;
        result =
            fn_82EEEAD0(table + (*(int **)(table + 8))[2] + 8, item, language, type, 0, data, size, 0, 1);
        if (result < 0) {
            break;
        }
    }
done:
    fn_82E72FB8(&property);
    return result;
}
