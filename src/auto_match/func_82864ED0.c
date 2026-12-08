extern unsigned char fn_822BD338(void *s, const char *text);
extern void fn_82230110(void *s, const char *p);
extern void fn_82230300(void *s, int built, int newsize);
extern void *fn_82865100(void);
extern void fn_82865EE0(void *out, void *table, void *key, void *value);

void *fn_82864ED0(void *out, void *unused, void *key, void *value)
{
    char k[32];
    char v[32];

    if (fn_822BD338(key, "SS")) {
        fn_82230110(v, "NonPos");
        fn_82230110(k, "SS_IS_RESERVED");
        fn_82865EE0(out, fn_82865100(), k, v);
        fn_82230300(k, 1, 0);
        fn_82230300(v, 1, 0);
    } else {
        fn_82865EE0(out, fn_82865100(), key, value);
    }
    return out;
}
