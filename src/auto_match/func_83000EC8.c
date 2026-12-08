typedef struct Obj_83000EC8 {
    char pad00[0x3e];
    unsigned char enabled : 1;  /* 0x3e */
} Obj_83000EC8;

extern int fn_83005FA8(Obj_83000EC8 *self, int id, unsigned char type, unsigned char *data, int size);
extern void fn_83006180(Obj_83000EC8 *self, unsigned char type, unsigned char flag);
extern void fn_83006278(Obj_83000EC8 *self, unsigned char flags, int arg);

int fn_83000EC8(Obj_83000EC8 *self, unsigned char **pp, int *remaining, unsigned char skip)
{
    int result;
    unsigned char enabled;
    unsigned char count;
    unsigned char flags;
    unsigned char type;
    unsigned char active;
    int id;
    int size;
    unsigned int i;

    result = 1;
    enabled = *(*pp)++;
    if (!skip) {
        self->enabled = enabled != 0;
    }
    count = *(*pp)++;
    if (count != 0) {
        flags = *(*pp)++;
        for (i = 0; i < count; i++) {
            type = *(*pp)++;
            id = *(int *)*pp;
            *pp += 4;
            active = *(*pp)++;
            fn_83006180(self, type, active != 0);
            size = *(int *)*pp;
            *pp += 4;
            if (id != -1 && !skip) {
                result = fn_83005FA8(self, id, type, *pp, size);
            }
            *pp += size;
            *remaining -= size;
        }
        if (!skip) {
            fn_83006278(self, flags, -1);
        }
    }
    return result;
}
