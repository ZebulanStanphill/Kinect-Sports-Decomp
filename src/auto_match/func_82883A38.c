typedef struct Map_82883A38 {
    int unk0;
    char *head;
} Map_82883A38;

extern Map_82883A38 lbl_83212A00;
extern void fn_8289F160(char **out, Map_82883A38 *map, unsigned int *key);

extern int fn_82882E60(unsigned int *self, int value);

void fn_82883A38(unsigned int *request)
{
    unsigned int key;
    char *it;
    char *v;

    key = request[0];
    fn_8289F160(&it, &lbl_83212A00, &key);
    v = (it != lbl_83212A00.head) ? *(char **)(it + 0x10) : 0;
    request[1] = fn_82882E60(request, *(int *)(v + 0xa4));
}
