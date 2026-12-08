typedef struct Writer_8282E888 {
    void *context;
    int (*open)(void *context, const char *path);
    int (*write)(void *context, const void *data, unsigned int size);
    int (*close)(void *context);
} Writer_8282E888;

extern Writer_8282E888 lbl_8320A798;
extern int fn_8282DE20(void *context, const char *path);
extern int fn_8282DE68(void *context, const void *data, unsigned int size);
extern int fn_8282DEB8(void *context);
extern void fn_8282E0B0(char *self, Writer_8282E888 *writer);
extern void fn_8282E228(char *self, Writer_8282E888 *writer);
extern void fn_8282E6B8(char *self, Writer_8282E888 *writer);

unsigned char fn_8282E888(char *self)
{
    int file = 0;
    Writer_8282E888 writer;
    void *context;
    int (*open)(void *, const char *);
    int (*close)(void *);

    if (lbl_8320A798.open == 0) {
        context = &file;
        open = fn_8282DE20;
        close = fn_8282DEB8;
        writer.write = fn_8282DE68;
    } else {
        context = lbl_8320A798.context;
        close = lbl_8320A798.close;
        writer.write = lbl_8320A798.write;
        open = lbl_8320A798.open;
    }
    writer.close = close;
    writer.context = context;
    writer.open = open;
    if (open(context, self + 0xb8) != 0) {
        return 1;
    }
    fn_8282E0B0(self, &writer);
    fn_8282E228(self, &writer);
    fn_8282E6B8(self, &writer);
    return close(context) != 0;
}
