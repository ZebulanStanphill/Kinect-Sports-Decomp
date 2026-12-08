extern void fn_82A46368(void *self, int *enabled);
extern int fn_82A46C78(void *self);

int fn_82A46D70(char *self, unsigned int *request)
{
    unsigned int output;
    int result = 0;
    int enabled = 0;
    output = 0;
    switch (*request) {
    case 0x400:
        enabled = 1;
    default:
        fn_82A46368(self - 0x8c, &enabled);
        if (enabled == 1) {
            output = 0x1000;
        }
        break;
    case 0x200:
        if ((*(void **)(self + 0x204)) != 0) {
            unsigned int *flags;
            if (*(unsigned int ***)(self + 0x200) != 0) {
                flags = **(unsigned int ***)(self + 0x200);
            } else {
                flags = 0;
            }
            *flags |= 0x40;
        } else {
            *(int *)(self + 0x144) = 1;
        }
        break;
    case 0x100:
        result = fn_82A46C78(self - 0x8c);
        break;
    }
    *request = output;
    return result;
}
