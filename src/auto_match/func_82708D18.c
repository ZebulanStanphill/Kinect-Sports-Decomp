/* Movie root: sets the variable at a path to an array built from a C array of ints, doubles,
   floats, strings, wide strings or values, reusing the array already stored there when there is
   one. Returns whether the variable was set. */
typedef struct StringNode_82708D18 {
    const char *text; /* 0x0 */
    int pad4;         /* 0x4 */
    int refs;         /* 0x8 */
} StringNode_82708D18;

typedef struct Value_82708D18 {
    unsigned char type; /* 0x0 */
    char pad1[3];

    union {
        StringNode_82708D18 *node;
        void *object;
    } u; /* 0x4 */

    union {
        double number;
        int integer;
    } v; /* 0x8 */
} Value_82708D18;

typedef struct ArrayVtbl_82708D18 {
    void *slot0;
    void *slot1;
    int (*GetObjectType)(void *self);
} ArrayVtbl_82708D18;

typedef struct Array_82708D18 {
    char pad0[0x8];
    unsigned int refs; /* 0x08 */
    char padc[0x4];
    ArrayVtbl_82708D18 *vt10; /* 0x10 */
    char pad14[0x24];
    unsigned int size; /* 0x38 */
} Array_82708D18;

typedef struct Global_82708D18 {
    char pad0[0x254];
    char strings[4]; /* 0x254 */
} Global_82708D18;

typedef struct ASRoot_82708D18 {
    char pad0[0x78];
    Global_82708D18 *global; /* 0x78 */
} ASRoot_82708D18;

typedef struct ViewVtbl_82708D18 {
    char pad0[0x5c];
    ASRoot_82708D18 *(*GetASRoot)(void *self); /* 0x5c */
} ViewVtbl_82708D18;

typedef struct View_82708D18 {
    ViewVtbl_82708D18 *vt;
} View_82708D18;

typedef struct Movie_82708D18 {
    char pad0[0x14];
    void *heap; /* 0x14 */
    char pad18[0x50];
    View_82708D18 *view; /* 0x68 */
    char pad6c[0x9e4 - 0x6c];
    Global_82708D18 *global; /* 0x9e4 */
} Movie_82708D18;

extern StringNode_82708D18 *fn_82694700(char *strings, const char *text);
extern StringNode_82708D18 *fn_82694738(char *strings, const unsigned short *text);
extern void fn_826944C8(StringNode_82708D18 *node);
extern unsigned char fn_826B44A0(ASRoot_82708D18 *root, StringNode_82708D18 **path, Value_82708D18 *value,
                                 int a, int b, int c, int d);
extern Array_82708D18 *fn_82696958(Value_82708D18 *value, ASRoot_82708D18 *root);
extern void *fn_8267B890(void *heap, int size, int flags);
extern Array_82708D18 *fn_826A2AB8(void *memory, ASRoot_82708D18 *root);
extern void fn_826A2CB0(Array_82708D18 *array, unsigned int size);
extern void fn_826A1F38(Array_82708D18 *array, unsigned int index, Value_82708D18 *value);
extern void fn_82696330(Value_82708D18 *value);
extern void fn_82681D00(Movie_82708D18 *self, const void *source, Value_82708D18 *value);
extern void fn_82696BC8(Value_82708D18 *value, Array_82708D18 *array);
extern unsigned char fn_826B4808(ASRoot_82708D18 *root, StringNode_82708D18 **path, Value_82708D18 *value,
                                 int a, unsigned char overwrite);
extern void fn_82705520(Movie_82708D18 *self, StringNode_82708D18 **path, Value_82708D18 *value, int setType);
extern void fn_826824B0(Array_82708D18 *array);

static __forceinline void ReleaseString_82708D18(StringNode_82708D18 *node)
{
    if (--node->refs == 0)
        fn_826944C8(node);
}

unsigned char fn_82708D18(Movie_82708D18 *self, unsigned int type, const char *pathText, unsigned int index,
                          const void *data, unsigned int count, int setType)
{
    ASRoot_82708D18 *root;
    StringNode_82708D18 *path;
    Value_82708D18 oldValue;
    Value_82708D18 newValue;
    Value_82708D18 intValue;
    Value_82708D18 doubleValue;
    Value_82708D18 floatValue;
    Value_82708D18 stringValue;
    Value_82708D18 wideValue;
    Value_82708D18 value;
    Array_82708D18 *found;
    Array_82708D18 *array;
    unsigned char result;
    unsigned int i;

    if (self->view == 0)
        return 0;
    root = self->view->vt->GetASRoot(self->view);
    path = fn_82694700(root->global->strings, pathText);
    path->refs++;
    oldValue.type = 0;
    if (fn_826B44A0(root, &path, &oldValue, 0, 0, 0, 0) && oldValue.type == 6 &&
        (found = fn_82696958(&oldValue, root)) != 0 && found->vt10->GetObjectType(&found->vt10) == 7) {
        found->refs = (found->refs + 1) & 0x8fffffff;
        array = found;
    } else {
        void *memory = fn_8267B890(self->heap, 0x48, 0);
        Array_82708D18 *created;

        if (memory != 0)
            created = fn_826A2AB8(memory, self->view->vt->GetASRoot(self->view));
        else
            created = 0;
        array = created;
    }
    if (index + count > array->size)
        fn_826A2CB0(array, index + count);
    switch (type) {
    case 0:
        for (i = 0; i < count; i++) {
            intValue.type = 4;
            intValue.v.integer = ((const int *)data)[i];
            fn_826A1F38(array, index + i, &intValue);
            fn_82696330(&intValue);
        }
        break;
    case 1:
        for (i = 0; i < count; i++) {
            doubleValue.type = 3;
            doubleValue.v.number = ((const double *)data)[i];
            fn_826A1F38(array, index + i, &doubleValue);
            fn_82696330(&doubleValue);
        }
        break;
    case 2:
        for (i = 0; i < count; i++) {
            floatValue.type = 3;
            floatValue.v.number = ((const float *)data)[i];
            fn_826A1F38(array, index + i, &floatValue);
            fn_82696330(&floatValue);
        }
        break;
    case 3:
        for (i = 0; i < count; i++) {
            StringNode_82708D18 *text = fn_82694700(self->global->strings, ((const char *const *)data)[i]);
            text->refs++;
            stringValue.type = 5;
            stringValue.u.node = text;
            text->refs++;
            fn_826A1F38(array, index + i, &stringValue);
            fn_82696330(&stringValue);
            ReleaseString_82708D18(text);
        }
        break;
    case 4:
        for (i = 0; i < count; i++) {
            StringNode_82708D18 *text =
                fn_82694738(self->global->strings, ((const unsigned short *const *)data)[i]);
            text->refs++;
            wideValue.type = 5;
            wideValue.u.node = text;
            text->refs++;
            fn_826A1F38(array, index + i, &wideValue);
            fn_82696330(&wideValue);
            ReleaseString_82708D18(text);
        }
        break;
    case 5:
        for (i = 0; i < count; i++) {
            value.type = 0;
            fn_82681D00(self, (const char *)data + i * 16, &value);
            fn_826A1F38(array, index + i, &value);
            fn_82696330(&value);
        }
        break;
    }
    newValue.type = 0;
    fn_82696BC8(&newValue, array);
    result = fn_826B4808(self->view->vt->GetASRoot(self->view), &path, &newValue, 0, setType == 0);
    if ((result == 0 && setType != 0) || setType == 2)
        fn_82705520(self, &path, &newValue, setType);
    fn_82696330(&newValue);
    fn_82696330(&oldValue);
    fn_826824B0(array);
    ReleaseString_82708D18(path);
    return result;
}
