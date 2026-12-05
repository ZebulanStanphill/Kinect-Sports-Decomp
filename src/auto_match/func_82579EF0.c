unsigned int strlen(const char *s);

extern const char *fn_82579DB0(void *config, const char *key);
extern int fn_82F67FE8(const char *text, const char *format, ...);

int fn_82579EF0(void *config, const char *key, int fallback)
{
    const char *text = fn_82579DB0(config, key);
    int value;

    if (text == 0)
        return fallback;
    if (strlen(text) == 0)
        return fallback;
    value = 0;
    if (fn_82F67FE8(text, "%i", &value) != 1)
        return fallback;
    return value;
}
