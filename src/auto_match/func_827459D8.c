typedef struct Bounds_827459D8 {
    double left;
    double top;
    double right;
    double bottom;
} Bounds_827459D8;

typedef struct Value_827459D8 {
    unsigned char type;
    char data[15];
} Value_827459D8;

extern const char lbl_8200EAF0[];
extern const char lbl_8200EAE8[];
extern void fn_82681B80(void *object, void *context, const char *name, Value_827459D8 *value);
extern double fn_826972E0(Value_827459D8 *value, void *context);
extern void fn_82696330(Value_827459D8 *value);

void fn_827459D8(void *object, void *context, Bounds_827459D8 *bounds)
{
    Value_827459D8 values[4];
    Value_827459D8 *value;
    int index;
    void *memberContext = (char *)context + 0x78;
    double x = 0.0;
    double y;
    double width;
    double height;

    for (index = 0; index < 4; ++index) {
        values[index].type = 0;
    }
    object = (char *)object + 0x10;
    fn_82681B80(object, memberContext, "x", &values[0]);
    fn_82681B80(object, memberContext, "y", &values[1]);
    fn_82681B80(object, memberContext, lbl_8200EAF0, &values[2]);
    fn_82681B80(object, memberContext, lbl_8200EAE8, &values[3]);
    height = fn_826972E0(&values[3], context);
    width = fn_826972E0(&values[2], context);
    y = fn_826972E0(&values[1], context);
    x = fn_826972E0(&values[0], context);
    bounds->bottom = y + height;
    bounds->left = x;
    bounds->top = y;
    bounds->right = width + x;

    value = values + 4;
    index = 3;
    do {
        --value;
        fn_82696330(value);
    } while (--index >= 0);
}
