typedef struct String_8257A660 {
    union {
        char buf[16];
        char *ptr;
    } bx;                  /* 0x00 */
    unsigned int size;     /* 0x10 */
    unsigned int capacity; /* 0x14 */
    int unk18;             /* 0x18 */
} String_8257A660;

typedef struct StringVector_8257A660 {
    String_8257A660 *first; /* 0x00 */
    String_8257A660 *last;  /* 0x04 */
    String_8257A660 *end;   /* 0x08 */
    int unkc;               /* 0x0c */
} StringVector_8257A660;

typedef struct MapNode_8257A660 {
    struct MapNode_8257A660 *next; /* 0x00 */
    struct MapNode_8257A660 *prev; /* 0x04 */
    String_8257A660 key;           /* 0x08 */
} MapNode_8257A660;

struct IniFile_8257A660;

typedef struct IniSection_8257A660 {
    struct IniFile_8257A660 *owner; /* 0x00 */
    String_8257A660 name;           /* 0x04 */
    int keys[3];                    /* 0x20 */
    int unk2c;                      /* 0x2c */
    int lines[3];                   /* 0x30 */
    int unk3c;                      /* 0x3c */
} IniSection_8257A660;

typedef struct IniFile_8257A660 {
    char pad0[0x10];                /* 0x00 */
    StringVector_8257A660 lines;    /* 0x10 */
    char values[0x2c];              /* 0x20 */
    IniSection_8257A660 *section;   /* 0x4c */
} IniFile_8257A660;

extern char *strchr(const char *s, int c);
extern unsigned int strlen(const char *s);
extern void fn_82230110(String_8257A660 *s, const char *text);
extern void fn_82230300(String_8257A660 *s, int built, unsigned int size);
extern void fn_82230360(String_8257A660 *s, const char *text, unsigned int count);
extern void fn_822EC698(StringVector_8257A660 *v, String_8257A660 *s);
extern void fn_82536690(IniFile_8257A660 *self, IniSection_8257A660 **section);
extern unsigned int fn_8257A580(const char *line);
extern char *fn_8257A910(const char *text);
extern void fn_8257A9F0(int *list, const char **text);
extern String_8257A660 *fn_8257AAC8(void *map, String_8257A660 *key);
extern void fn_8257AB78(MapNode_8257A660 **out, void *map, String_8257A660 *key);
extern void *fn_8265C9E0(unsigned int size);
extern void fn_8265CAA0(void *p);

static __forceinline const char *CStr(String_8257A660 *s)
{
    return s->capacity >= 16 ? s->bx.ptr : s->bx.buf;
}

static __forceinline IniSection_8257A660 *NewSection(IniFile_8257A660 *owner, const char *name)
{
    IniSection_8257A660 *section = (IniSection_8257A660 *)fn_8265C9E0(0x40);
    if (section == 0)
        return 0;
    section->owner = owner;
    fn_82230110(&section->name, name);
    section->keys[0] = 0;
    section->keys[1] = 0;
    section->keys[2] = 0;
    section->lines[0] = 0;
    section->lines[1] = 0;
    section->lines[2] = 0;
    return section;
}

static __forceinline char *Trim(const char *text)
{
    if (text == 0)
        return 0;
    return fn_8257A910(text);
}

int fn_8257A660(IniFile_8257A660 *self, char *line)
{
    int result;

    if (line == 0)
        return 0x80070057;
    result = 0;
    if (fn_8257A580(line) != 0 && *line != ';') {
        if (*line == '[') {
            char *name = line + 1;
            char *close = strchr(name, ']');
            if (close == 0 || close == name) {
                result = 11;
            } else {
                *close = 0;
                self->section = NewSection(self, name);
                fn_82536690(self, &self->section);
            }
        } else {
            String_8257A660 text;
            const char *str;
            char *equals;
            int length;

            fn_82230110(&text, line);
            fn_822EC698(&self->lines, &text);
            fn_82230300(&text, 1, 0);
            if (self->section != 0) {
                str = CStr(self->lines.last - 1);
                fn_8257A9F0(self->section->lines, &str);
            }
            equals = strchr(line, '=');
            length = strlen(line);
            if (equals == 0 || equals - line <= 0 || equals - line >= length)
                equals = 0;
            if (equals != 0) {
                char *key;
                char *value;

                *equals = 0;
                key = Trim(line);
                value = Trim(equals + 1);
                if (key != 0 && value != 0) {
                    String_8257A660 keyString;
                    fn_82230110(&keyString, key);
                    fn_82230360(fn_8257AAC8(self->values, &keyString), value, strlen(value));
                    fn_82230300(&keyString, 1, 0);
                    if (self->section != 0) {
                        MapNode_8257A660 *node;
                        fn_82230110(&keyString, key);
                        fn_8257AB78(&node, self->values, &keyString);
                        fn_82230300(&keyString, 1, 0);
                        str = CStr(&node->key);
                        fn_8257A9F0(self->section->keys, &str);
                    }
                } else {
                    result = 11;
                }
                if (key != 0)
                    fn_8265CAA0(key);
                if (value != 0)
                    fn_8265CAA0(value);
            }
        }
    }
    return result;
}
