typedef struct Value_82712B70 {
    unsigned char type;
    unsigned char pad[7];
    double d;
} Value_82712B70;

extern void fn_826C35B8(void **obj, void *ctx, void (*fn)(void));
extern void fn_826A79D8(void **obj, void *ctx, const char *name, Value_82712B70 *v);
extern void fn_82696330(Value_82712B70 *v);
extern void fn_826B1688(void **obj, void *ctx, void *table, int count);
extern void fn_827521E8(void);

extern double lbl_8200F038;
extern double lbl_8200F048;
extern double lbl_8200F058;
extern double lbl_8200F068;
extern double lbl_8200F078;
extern double lbl_8200F088;
extern double lbl_8200F098;
extern double lbl_8200F0A0;
extern char lbl_82012FA8[];
extern char lbl_82013278[];
extern char lbl_8200EF98[];

void **fn_82712B70(void **self, void *ctx)
{
    void **obj;
    Value_82712B70 v0;
    Value_82712B70 v1;
    Value_82712B70 v2;
    Value_82712B70 v3;
    Value_82712B70 v4;
    Value_82712B70 v5;
    Value_82712B70 v6;
    Value_82712B70 v7;

    fn_826C35B8(self, ctx, fn_827521E8);
    v0.d = lbl_8200F0A0;
    self[0] = lbl_82012FA8;
    self[4] = lbl_82013278;
    v0.type = 3;
    obj = self + 4;
    fn_826A79D8(obj, ctx, "E", &v0);
    fn_82696330(&v0);

    v1.type = 3;
    v1.d = lbl_8200F098;
    fn_826A79D8(obj, ctx, "LN2", &v1);
    fn_82696330(&v1);

    v2.type = 3;
    v2.d = lbl_8200F088;
    fn_826A79D8(obj, ctx, "LOG2E", &v2);
    fn_82696330(&v2);

    v3.type = 3;
    v3.d = lbl_8200F078;
    fn_826A79D8(obj, ctx, "LN10", &v3);
    fn_82696330(&v3);

    v4.type = 3;
    v4.d = lbl_8200F068;
    fn_826A79D8(obj, ctx, "LOG10E", &v4);
    fn_82696330(&v4);

    v5.type = 3;
    v5.d = lbl_8200F058;
    fn_826A79D8(obj, ctx, "PI", &v5);
    fn_82696330(&v5);

    v6.type = 3;
    v6.d = lbl_8200F048;
    fn_826A79D8(obj, ctx, "SQRT1_2", &v6);
    fn_82696330(&v6);

    v7.type = 3;
    v7.d = lbl_8200F038;
    fn_826A79D8(obj, ctx, "SQRT2", &v7);
    fn_82696330(&v7);

    fn_826B1688(obj, ctx, lbl_8200EF98, 7);
    return self;
}
