#include <string.h>

extern void fn_82800648(void *self, int kind, void *a, void *b, void *c);

void fn_827FE840(void *self, const char *name, void *a, void *b, void *c)
{
    int kind;

    if (strstr(name, "BLENDSHAPE") == name)
        kind = 1;
    else if (strstr(name, "TEXANIM") == name)
        kind = 2;
    else if (strstr(name, "CUSTOMCHANNEL") == name)
        kind = 3;
    else
        kind = 0;
    fn_82800648(self, kind, a, b, c);
}
