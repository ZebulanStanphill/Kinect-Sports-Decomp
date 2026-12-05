extern void fn_830621E8(void *self, int context);
extern unsigned char fn_83061150(void *self, int first, int context);
extern unsigned char fn_830612B8(void *self, unsigned int count, float scale, int context);
extern void fn_830619F8(void *self);

unsigned char fn_83062500(void *self, int first, unsigned int count, float scale, int context)
{
    unsigned char ok = 1;

    fn_830621E8(self, context);
    if (!fn_83061150(self, first, context)) {
        ok = 0;
    }
    if (ok || count != 0) {
        if (!fn_830612B8(self, count, scale, context)) {
            ok = 0;
        }
    }
    fn_830619F8(self);
    return ok;
}
