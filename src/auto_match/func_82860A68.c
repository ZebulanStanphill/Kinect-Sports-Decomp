extern int fn_828516B8(void *list);
extern void fn_82851730(void *list, int index, void **item);
extern void fn_82851870(void *item, char **text);
extern int strncmp(const char *a, const char *b, unsigned int count);
extern char *strstr(const char *s, const char *find);
extern int fn_82F65B18(const char *s);

int fn_82860A68(void *list)
{
    int count;
    int i;
    int best = -1;
    int value;
    void *item = 0;
    char *text;

    count = fn_828516B8(list);
    for (i = 0; i < count; i++) {
        fn_82851730(list, i, &item);
        fn_82851870(item, &text);
        if (strncmp(text, "ADV;", 4) == 0) {
            char *rest = text + 4;

            value = fn_82F65B18(strstr(rest, ";") + 1);
            if (value > best) {
                best = value;
            }
        }
    }
    return best + 1;
}
