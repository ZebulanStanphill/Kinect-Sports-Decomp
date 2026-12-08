extern int fn_82A76478(void *request, void *first, void *second, int **out);
extern void *fn_82A598F0(void *list, int *object);
extern void fn_82A76400(int *object);

int fn_82A59A90(unsigned int *self, void *request, unsigned int *out)
{
    int *object;
    int result;

    object = 0;
    result = fn_82A76478(request, (void *)self[0], (void *)self[1], &object);
    if (result >= 0) {
        if (fn_82A598F0(self + (object[12] % 13) * 10 + 2, object) != 0) {
            result = 0;
            *out = object[12];
            self[0x84]++;
        } else {
            goto failed;
        }
    }
    goto done;
failed:
    result = 0x8007000e;
    fn_82A76400(object);
done:
    return result;
}
