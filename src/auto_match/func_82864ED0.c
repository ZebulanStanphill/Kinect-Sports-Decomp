extern unsigned char fn_822BD338(void *s, const char *text);
extern void fn_82230110(void *s, const char *p);
extern void fn_82230300(void *s, int built, int newsize);
extern void *fn_82865100(void);
extern void fn_82865EE0(void *out, void *table, void *key, void *value);

void *fn_82864ED0(void *out, void *unused, void *key, void *value)
{
    const char *ss = "SS";
    const char *nonPos = "NonPos";
    const char *reserved = "SS_IS_RESERVED";

    struct {
        char k[32];
        char v[32];
    } strings;

    if (fn_822BD338(key, ss)) {
        fn_82230110(strings.v, nonPos);
        fn_82230110(strings.k, reserved);
        fn_82865EE0(out, fn_82865100(), strings.k, strings.v);
        fn_82230300(strings.k, 1, 0);
        fn_82230300(strings.v, 1, 0);
        return out;
    } else {
        fn_82865EE0(out, fn_82865100(), key, value);
    }
    return out;
}
