typedef struct Entry_82935C18 {
    int value;
    const char *name;
} Entry_82935C18;

unsigned int strlen(const char *s);
extern int stricmp(const char *a, const char *b);

long fn_82935C18(Entry_82935C18 *table, const char *name, int *out)
{
    unsigned int len;

    len = strlen(name);
    while (table->name != 0) {
        if (strlen(table->name) == len && stricmp(name, table->name) == 0) {
            *out = table->value;
            return 0;
        }
        table++;
    }
    *out = -1;
    return (long)0x80004005;
}
