extern unsigned int fn_828358F8(void *type, void *field);
extern void fn_82835968(void *type, unsigned int offset, void *value);
extern void fn_828359F8(void *type, char *buffer, int level);
extern int fn_82F64020(char *buffer, unsigned int size, const char *format, ...);
extern int fn_82F6D000(void *output, const char *format, ...);

void fn_82835F30(void *type, void *output, void *field, unsigned int base, int level, int unused, int index)
{
    const char *indexed = "%s[%d] ";
    const char *append = "%s%s";
    const char *line = "%s\n";
    const char *hex = "0x%x";
    unsigned int value;
    char buffer[256];
    char number[256];
    unsigned int offset = fn_828358F8(type, field) + base;
    buffer[0] = 0;
    fn_828359F8(type, buffer, level);
    if (index > -1)
        fn_82F64020(buffer, sizeof(buffer), indexed, buffer, index);
    fn_82835968(type, offset, &value);
    fn_82F64020(number, sizeof(number), hex, value);
    fn_82F64020(buffer, sizeof(buffer), append, buffer, number);
    fn_82F6D000(output, line, buffer);
}
