typedef struct String {
    char storage[0x20];
} String;

extern String *fn_82230110(String *string, const char *text);
extern void fn_82230300(String *string, int initialized, int size);
extern void fn_82240378(String *dest, String *source);
extern String *fn_82336760(String *left, String *right);
extern String *fn_82865FA8(String *out, String *key, String *value);
extern int fn_82F64020(char *buffer, unsigned int size, const char *format, ...);

String *fn_82865EE0(String *out, unsigned int *counter, String *key, String *value)
{
    const char *format = "%08X";
    const char *dash = "-";
    char buffer[9];
    String combined, separator, number;
    String *left, *right, *pair;
    fn_82F64020(buffer, sizeof(buffer), format, (*counter)++);
    left = fn_82230110(&number, buffer);
    right = fn_82230110(&separator, dash);
    pair = fn_82865FA8(&combined, key, value);
    fn_82240378(out, fn_82336760(fn_82336760(pair, right), left));
    fn_82230300(&combined, 1, 0);
    fn_82230300(&separator, 1, 0);
    fn_82230300(&number, 1, 0);
    return out;
}
