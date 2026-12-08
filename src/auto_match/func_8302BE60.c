/* Parses one chunk: passes its id to the parser's handler, sizes three
 * tables from the element counts that follow (0x30 bytes per element) and,
 * when that succeeds and a nested block follows, parses the nested block. */
typedef struct Parser_8302BE60 Parser_8302BE60;

typedef struct ParserVtbl_8302BE60 {
    void *slots00[5];
    void (*SetId)(Parser_8302BE60 *self, unsigned int id); /* 0x14 */
    void *slot18;
    void (*ParseBlock)(Parser_8302BE60 *self, unsigned int **data, unsigned int *size); /* 0x1C */
} ParserVtbl_8302BE60;

struct Parser_8302BE60 {
    ParserVtbl_8302BE60 *vtbl;
};

extern int fn_8302BD60(Parser_8302BE60 *self, unsigned int sizeA, unsigned int sizeB, unsigned int sizeC);

static __forceinline unsigned int ReadU32_8302BE60(unsigned int **cursor)
{
    unsigned int value = **cursor;

    (*cursor)++;
    return value;
}

void fn_8302BE60(Parser_8302BE60 *self, unsigned int *data, unsigned int size)
{
    unsigned int countA;
    unsigned int countB;
    unsigned int countC;

    data += 2;
    self->vtbl->SetId(self, ReadU32_8302BE60(&data));
    countA = ReadU32_8302BE60(&data);
    countB = ReadU32_8302BE60(&data);
    countC = ReadU32_8302BE60(&data);
    if (fn_8302BD60(self, countA * 0x30, countB * 0x30, countC * 0x30) == 1) {
        if (ReadU32_8302BE60(&data) != 0) {
            self->vtbl->ParseBlock(self, &data, &size);
        }
    }
}
