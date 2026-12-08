typedef struct Str_82A23C40 {
    unsigned short length;
    unsigned short capacity;
    char *buffer;
} Str_82A23C40;

int fn_82A20370(char **buffer, unsigned int *length, char ch);
void fn_82A23408(void *self, void *arg, char *buffer, unsigned short length, int flag);

void fn_82A23C40(void *self, void *arg, Str_82A23C40 *s)
{
    struct {
        unsigned int length;
        char *buffer;
    } rest;

    rest.buffer = s->buffer;
    rest.length = s->length;
    fn_82A20370(&rest.buffer, &rest.length, ':');
    fn_82A23408(self, arg, rest.buffer, (unsigned short)rest.length, 1);
}
