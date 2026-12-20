typedef struct Draw_825EA908 {
    char pad0[0x80];
    unsigned int index;
    int field84;
    int option;
} Draw_825EA908;

typedef struct __declspec(align(16)) Parameters_825EA908 {
    unsigned __int64 field0;
    int field8;
    unsigned int index;
    unsigned __int64 rest[7];
    int option;
    int field4c;
} Parameters_825EA908;

extern void fn_82622F28(void *self, Draw_825EA908 *draw, const Parameters_825EA908 *params);

void fn_825EA908(void *self, Draw_825EA908 *draw, const Parameters_825EA908 *params)
{
    if (!draw->index || draw->index == params->index + 1) {
        Parameters_825EA908 copy = *params;
        copy.option = draw->option;
        fn_82622F28(self, draw, &copy);
    }
}
