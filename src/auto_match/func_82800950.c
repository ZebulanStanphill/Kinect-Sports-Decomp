extern char *strstr(const char *s, const char *find);
extern void fn_828008C0(void *self, int kind, void *a, void *b, void *c);

void fn_82800950(void *self, const char *name, void *a, void *b, void *c)
{
    int kind;

    if (strstr(name, "BLENDSHAPE") == name)
        kind = 1;
    else if (strstr(name, "TEXANIM") == name)
        kind = 2;
    else
        kind = 0;
    fn_828008C0(self, kind, a, b, c);
}
