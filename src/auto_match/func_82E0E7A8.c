typedef struct EnumItem {
    int value;
    const char *name;
} EnumItem;

typedef struct EnumItems {
    int reserved;
    EnumItem *items;
    int count;
} EnumItems;

extern void fn_82D056B8(void *writer, const char *format, ...);
extern void fn_82D04C78(void *writer, const char *text);

void fn_82E0E7A8(const char *name, const EnumItems *enumeration, void *writer)
{
    const char *header = "\tstatic const hkInternalClassEnumItem %sEnumItems[] =\r\n\t{\r\n";
    const char *item = "\t\t{%d, \"%s\"},\r\n";
    const char *end = "\t};\r\n";
    int i;
    fn_82D056B8(writer, header, name);
    for (i = 0; i < enumeration->count; ++i) {
        const EnumItem *entry = &enumeration->items[i];
        fn_82D056B8(writer, item, entry->value, entry->name);
    }
    fn_82D04C78(writer, end);
}
