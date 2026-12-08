class Value_826AE0C0
{
  public:
    unsigned char type; /* 0x0 */
    char pad[7];
    double number; /* 0x8 */

    Value_826AE0C0()
    {
        type = 0;
    }

    ~Value_826AE0C0();
};

struct StringNode_826AE0C0 {
    const char *chars; /* 0x0 */
    int pad4[2];
    unsigned int flags0 : 5;
    unsigned int resolved : 1; /* 0xc, 0x04000000 */
    unsigned int isMember : 1; /* 0xc, 0x02000000 */
    unsigned int flags7 : 25;
};

struct String_826AE0C0 {
    StringNode_826AE0C0 *node; /* 0x0 */
};

struct Query_826AE0C0 {
    String_826AE0C0 *path;  /* 0x00 */
    int arg4;               /* 0x04 */
    int arg8;               /* 0x08 */
    int argc;               /* 0x0c */
    Value_826AE0C0 *result; /* 0x10 */
    unsigned int flags;     /* 0x14 */
};

extern "C" {
unsigned int fn_826A73F8(String_826AE0C0 *path);
unsigned char fn_826B3E08(void *movie, Query_826AE0C0 *query, int a, int b);
unsigned char fn_826B3798(void *movie, Query_826AE0C0 *query);
void fn_826ADE60(void *movie, const char *format, ...);
void fn_82695FA0(Value_826AE0C0 *dst, Value_826AE0C0 *src);

unsigned char fn_826AE0C0(void *movie, Query_826AE0C0 *query)
{
    unsigned char result;

    if ((unsigned char)query->path->node->isMember == 0 && (unsigned char)fn_826A73F8(query->path) != 0) {
        Value_826AE0C0 value;
        Query_826AE0C0 local;
        bool missing;

        local.path = query->path;
        local.arg4 = query->arg4;
        local.result = &value;
        local.arg8 = query->arg8;
        local.argc = query->argc;
        local.flags = query->flags;
        result = fn_826B3E08(movie, &local, 0, 0);
        if (value.type == 0 || value.type == 10) {
            missing = true;
        } else {
            missing = false;
        }
        if (missing) {
            if ((query->flags & 4) == 0) {
                fn_826ADE60(movie, "Error: GetVariable failed: can't resolve the path \"%s\"\n",
                            query->path->node->chars);
            }
            result = 0;
        } else if (query->result != 0) {
            fn_82695FA0(query->result, &value);
        }
    } else {
        result = fn_826B3798(movie, query);
    }
    return result;
}
}
