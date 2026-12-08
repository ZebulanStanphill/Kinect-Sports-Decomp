/* Two std::string locals built from "" are converted (fn_8223B688) into two 0x1C-byte objects that
   are assigned to out[0] and out[1]; returns 0x200B0000. */
typedef struct String_8286DA40 {
    union {
        char buf[16];
        char *ptr;
    } u;
    unsigned int size;
    unsigned int res;
    int pad18[2];
} String_8286DA40;

typedef struct Value_8286DA40 {
    char data[0x1c];
} Value_8286DA40;

extern void fn_82230110(String_8286DA40 *s, const char *text);
extern void fn_8223B688(Value_8286DA40 *out, String_8286DA40 *s);
extern void fn_82230218(Value_8286DA40 *dst, Value_8286DA40 *src, unsigned int pos, unsigned int count);
extern void fn_82230300(void *s, int built, unsigned int size);

int fn_8286DA40(int unused1, int unused2, Value_8286DA40 *out)
{
    struct {
        String_8286DA40 second;
        String_8286DA40 first;
        Value_8286DA40 firstValue;
        Value_8286DA40 secondValue;
    } locals;
    unsigned int npos = -1;

    fn_82230110(&locals.first, "");
    fn_82230110(&locals.second, "");
    fn_8223B688(&locals.firstValue, &locals.second);
    fn_8223B688(&locals.secondValue, &locals.first);
    fn_82230218(&out[0], &locals.firstValue, 0, npos);
    fn_82230218(&out[1], &locals.secondValue, 0, npos);
    fn_82230300(&locals.secondValue, 1, 0);
    fn_82230300(&locals.firstValue, 1, 0);
    fn_82230300(&locals.second, 1, 0);
    fn_82230300(&locals.first, 1, 0);
    return 0x200b0000;
}
