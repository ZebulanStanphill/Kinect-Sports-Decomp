extern float fn_828C0038(int id);
extern char *fn_828C0068(int id);
extern void fn_82230360(void *str, const char *s, unsigned int len);
extern unsigned int strlen(const char *);

__int64 fn_828B7440(void *self, void *name)
{
    float seconds = fn_828C0038(7);
    char *s = fn_828C0068(7);
    fn_82230360(name, s, strlen(s));
    return (__int64)(seconds * 1000.0f);
}
