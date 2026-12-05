typedef struct Base_829334D8 {
    void *vtable;
    int type;
    int field08;
    int field0C;
} Base_829334D8;

typedef struct Block_829334D8 {
    unsigned __int64 words[4];
} Block_829334D8;

typedef struct Object_829334D8 {
    Base_829334D8 base;
    int field10;
    int field14;
    int field18;
    int field1C;
    Block_829334D8 data;
} Object_829334D8;

extern char lbl_8202F1A0[];

Object_829334D8 *fn_829334D8(Object_829334D8 *object, int first, int second, const Block_829334D8 *data)
{
    object->field10 = first;
    object->field18 = second;
    object->base.type = 0xf;
    object->base.field08 = 0;
    object->base.vtable = lbl_8202F1A0;
    object->base.field0C = 0;
    object->data = *data;
    return object;
}
