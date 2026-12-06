typedef struct TypeDesc_82919538 {
    unsigned short typeClass;   /* 0x0 */
    unsigned short baseType;    /* 0x2 */
    unsigned short rows;        /* 0x4 */
    unsigned short columns;     /* 0x6 */
    unsigned short elements;    /* 0x8 */
    unsigned short memberCount; /* 0xa */
} TypeDesc_82919538;

typedef struct Constant_82919538 Constant_82919538;

typedef int (*SetConstants_82919538)(void *device, unsigned int start, const unsigned int *data,
                                     unsigned int *scratch, unsigned int count);

struct Constant_82919538 {
    char pad00[0x8];
    unsigned short padding;       /* 0x08 */
    unsigned short registerIndex; /* 0x0a */
    unsigned short registerCount; /* 0x0c */
    char pad0E[0xa];
    TypeDesc_82919538 *type;   /* 0x18 */
    SetConstants_82919538 set; /* 0x1c */
    unsigned int *scratch;     /* 0x20 */
    char pad24[0x8];
    int registersPerElement;     /* 0x2c */
    unsigned int size;           /* 0x30 */
    unsigned int elementSize;    /* 0x34 */
    Constant_82919538 **members; /* 0x38 */
};

int fn_829191A0(Constant_82919538 *self, void *device, const unsigned int *data, unsigned int count,
                unsigned int offset);

extern unsigned int lbl_8202E370[4];
extern unsigned int lbl_8202E380[4];

int fn_82919538(Constant_82919538 *self, void *device, const unsigned int *data, unsigned int count,
                unsigned int offset)
{
    TypeDesc_82919538 *type = self->type;
    unsigned int *scratch = self->scratch;
    const unsigned int *values = data;
    unsigned int elements;
    unsigned int structs;
    unsigned int element;
    unsigned int width;
    unsigned int height;
    unsigned int padded;
    unsigned int rowCount;
    unsigned int total;
    unsigned int i;
    unsigned int j;
    unsigned int k;
    const unsigned int *fill;
    unsigned int *out;
    int hr;

    switch (type->typeClass) {
    case 0:
        elements = count * 4;
        if (elements > type->elements) {
            elements = type->elements;
        }
        break;
    case 1:
        elements = count;
        if (elements > type->elements) {
            elements = type->elements;
        }
        if (type->columns == 4) {
            break;
        }
        out = scratch;
        for (element = 0; element < elements; element++) {
            for (j = 0; j < type->columns; j++) {
                *out++ = j > 4 ? 0 : data[element * 4 + j];
            }
        }
        values = scratch;
        break;
    case 2:
        elements = count / type->rows;
        if (elements > type->elements) {
            elements = type->elements;
        }
        if (type->columns == 4) {
            break;
        }
        out = scratch;
        for (element = 0; element < elements; element++) {
            for (i = 0; i < type->rows; i++) {
                for (j = 0; j < type->columns; j++) {
                    *out++ = j > 4 ? 0 : data[(type->rows * element + i) * 4 + j];
                }
            }
        }
        values = scratch;
        break;
    case 3:
        elements = count / type->columns;
        if (elements > type->elements) {
            elements = type->elements;
        }
        out = scratch;
        for (element = 0; element < elements; element++) {
            for (j = 0; j < type->columns; j++) {
                for (i = 0; i < type->rows; i++) {
                    *out++ = j > 4 ? 0 : data[(type->rows * element + i) * 4 + j];
                }
            }
        }
        values = scratch;
        break;
    case 5:
        structs = count * 4 / self->elementSize;
        if (structs > type->elements) {
            structs = type->elements;
        }
        for (element = 0; element < structs; element++) {
            for (i = 0; i < type->memberCount; i++) {
                Constant_82919538 *member = self->members[i];

                hr = fn_829191A0(member, device, values, member->size, offset);
                if (hr < 0) {
                    return hr;
                }
                values += member->size;
            }
        }
        return 0;
    default:
        return 0x80004001;
    }

    if (type->baseType != 3) {
        total = self->elementSize * elements;
        switch (type->baseType) {
        case 1:
            for (i = 0; i < total; i++) {
                scratch[i] = ((const float *)values)[i] != 0.0f;
            }
            break;
        case 2:
            for (i = 0; i < total; i++) {
                ((int *)scratch)[i] = (int)((const float *)values)[i];
            }
            break;
        }
        values = scratch;
    }

    if (self->padding != 0) {
        if (type->typeClass != 3) {
            width = type->columns;
            height = type->rows;
        } else {
            width = type->rows;
            height = type->columns;
        }
        if ((width & 3) != 0) {
            if (self->padding == 1) {
                fill = lbl_8202E380;
            } else {
                fill = lbl_8202E370;
            }
            padded = (width + 3) & ~3;
            rowCount = height * elements;
            if (rowCount != 0) {
                do {
                    rowCount--;
                    for (k = padded; k > width;) {
                        k--;
                        scratch[rowCount * padded + k] = fill[k & 3];
                    }
                    for (k = width; k != 0;) {
                        k--;
                        scratch[rowCount * padded + k] = values[rowCount * width + k];
                    }
                } while (rowCount != 0);
            }
            values = scratch;
        }
    }

    count = self->registersPerElement * elements;
    if (count > self->registerCount) {
        count = self->registerCount;
    }
    if (self->set == 0) {
        return 0x80004005;
    }
    hr = self->set(device, self->registerIndex + offset, values, scratch, count);
    if (hr < 0) {
        return hr;
    }
    return 0;
}
