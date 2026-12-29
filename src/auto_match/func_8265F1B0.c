typedef struct Record_8265F1B0 {
    unsigned int id;
    char text[0x1c];
} Record_8265F1B0;

extern void fn_82240D80(void *text);

Record_8265F1B0 *fn_8265F1B0(Record_8265F1B0 *self)
{
    fn_82240D80(self->text);
    return self;
}
