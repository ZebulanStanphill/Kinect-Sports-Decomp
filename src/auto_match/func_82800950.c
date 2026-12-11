extern char *strstr(const char *string, const char *pattern);
extern void fn_828008C0(void *self, int kind, void *a, void *b, void *c);

void fn_82800950(void *self, const char *name, void *a, void *b, void *c)
{
    if (strstr(name, "BLENDSHAPE") == name)
        fn_828008C0(self, 1, a, b, c);
    else if (strstr(name, "TEXANIM") == name)
        fn_828008C0(self, 2, a, b, c);
    else
        fn_828008C0(self, 0, a, b, c);
}
