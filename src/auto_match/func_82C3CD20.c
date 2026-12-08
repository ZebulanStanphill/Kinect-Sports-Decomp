typedef struct Desc_82C3CD20 {
    unsigned int f0;
    unsigned int f4;
    unsigned int f8;
    unsigned int fC;
    unsigned int f10;
} Desc_82C3CD20;

extern int fn_82C3CC38(void *self, Desc_82C3CD20 *desc);

int fn_82C3CD20(void *self, Desc_82C3CD20 *desc)
{
    if (fn_82C3CC38(self, desc) == 0) {
        return 0;
    }
    return desc->f10 <= 4;
}
