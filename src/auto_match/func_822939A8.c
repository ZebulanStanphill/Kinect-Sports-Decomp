typedef struct Value_822939A8 {
    int type;
    int flags;
    const char *string;
    int pad;
} Value_822939A8;

typedef struct NumberValue_822939A8 {
    int type;
    int flags;
    double number;
} NumberValue_822939A8;

typedef struct MovieRef_822939A8 {
    int movie;
    unsigned int ref;
} MovieRef_822939A8;

extern char lbl_82196582[];
extern void fn_822315A0(unsigned int ref);
extern void fn_82273C88(void *value);
extern void fn_82273CD8(void *value, int type);
extern MovieRef_822939A8 *fn_8229AE10(MovieRef_822939A8 *result, void *self);
extern int fn_82526C70(char *buffer, unsigned int size, const char *format, ...);
extern void fn_82672C20(int movie, const char *method, void *args, int count);
extern void fn_82672F30(int movie, const char *path, int index, void *values, int count, int flags);

void fn_822939A8(void *self, int frame, const unsigned short *scores)
{
    NumberValue_822939A8 number;
    MovieRef_822939A8 update;
    MovieRef_822939A8 array;
    Value_822939A8 values[10];
    char text[10][0x400];
    Value_822939A8 *value;
    char *buffer;
    int i;

    number.type = 0;
    number.flags = 0;
    fn_82273CD8(&number, 3);
    number.number = (double)frame;
    for (i = 0; i < 10; i++) {
        values[i].type = 0;
        values[i].flags = 0;
    }
    value = values;
    buffer = text[0];
    for (i = 10; i != 0; i--) {
        if (*scores == 0xffff) {
            const char *src = lbl_82196582;
            char *p = buffer;
            char *end = buffer + 0x400;
            char c;
            do {
                if (p >= end) {
                    break;
                }
                c = *src++;
                *p++ = c;
            } while (c != 0);
            if (p == end) {
                p[-1] = 0;
            }
        } else {
            fn_82526C70(buffer, 0x400, "%d", *scores);
        }
        fn_82273CD8(value, 4);
        value->string = buffer;
        scores++;
        value++;
        buffer += 0x400;
    }
    fn_82672F30(fn_8229AE10(&array, self)->movie, "_root.frameScores", 0, values, 10, 1);
    if (array.ref != 0) {
        fn_822315A0(array.ref);
    }
    fn_82672C20(fn_8229AE10(&update, self)->movie, "_root.UpdateFrameScores", &number, 1);
    if (update.ref != 0) {
        fn_822315A0(update.ref);
    }
    value = values + 10;
    i = 9;
    do {
        value--;
        fn_82273C88(value);
        i--;
    } while (i >= 0);
    fn_82273C88(&number);
}
