extern void *_alloca(unsigned int size);
extern unsigned int strlen(const char *s);
extern void *memcpy(void *dst, const void *src, unsigned int size);
extern int fn_82876B90(void *list, const char *name);

typedef struct Owner_82869890 {
    char pad[0x318];
    char name[1]; /* 0x318 */
} Owner_82869890;

int fn_82869890(Owner_82869890 *self, char *target)
{
    unsigned int len = strlen(self->name);
    char *copy;
    char *osName;

    if (len != 0) {
        copy = (char *)_alloca(len);
        if (copy == 0) {
            return 2;
        }
        memcpy(copy, self->name, len);
        copy[len - 1] = 0;
        osName = copy;
    } else {
        osName = 0;
    }
    return fn_82876B90(target + 8, osName);
}
