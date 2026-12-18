extern unsigned int fn_828358F8(void *type, void *field);
extern const char *fn_828358A8(void *type);
extern void fn_82836098(void *type, unsigned int offset, char *text);
extern void fn_828359F8(void *type, char *buffer, int level);
extern int fn_82F64020(char *buffer, unsigned int size, const char *format, ...);
extern int fn_82F6D000(void *output, const char *format, ...);

void fn_82836478(void *type, void *output, void *field, unsigned int base, int level, unsigned char noIndent,
                 int index)
{
    const char *indexed = "%s[%d] ";
    const char *named = "%s(%s)";
    const char *append = "%s %s";
    const char *line = "%s\n";
    char buffer[256];
    char text[256];
    unsigned int offset = fn_828358F8(type, field) + base;
    buffer[0] = 0;
    if (!noIndent)
        fn_828359F8(type, buffer, level);
    if (index > -1)
        fn_82F64020(buffer, sizeof(buffer), indexed, buffer, index);
    fn_82F64020(buffer, sizeof(buffer), named, buffer, fn_828358A8(type));
    fn_82836098(type, offset, text);
    fn_82F64020(buffer, sizeof(buffer), append, buffer, text);
    fn_82F6D000(output, line, buffer);
}
