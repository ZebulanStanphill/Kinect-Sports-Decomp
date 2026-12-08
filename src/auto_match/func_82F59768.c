typedef struct { int v[4]; } S16_82F59768;
typedef struct { int v[4]; } Tmp_82F59768;
typedef struct { int v[4]; } Ret_82F59768;
extern void fn_8280D630(Ret_82F59768 *ret, Tmp_82F59768 *t, int a, int b, int c, int d, int e, int f, S16_82F59768 s);

Ret_82F59768 *fn_82F59768(Ret_82F59768 *ret, int a, int b, int c, int d, int e, int f, S16_82F59768 s)
{
    Tmp_82F59768 t;
    fn_8280D630(ret, &t, a, b, c, d, e, f, s);
    return ret;
}
