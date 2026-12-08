typedef struct Object_8303CD10 {
    char reserved00[0x28];
    float x;           /* 0x28 */
    float y;           /* 0x2c */
    float z;           /* 0x30 */
    unsigned int type; /* 0x34 */
} Object_8303CD10;

typedef union Value_8303CD10 {
    unsigned int word;
    float real;
} Value_8303CD10;

static __forceinline unsigned int Read_8303CD10(const unsigned int **stream)
{
    unsigned int value = **stream;
    ++*stream;
    return value;
}

int fn_8303CD10(Object_8303CD10 *self, const unsigned int **stream)
{
    unsigned int type = Read_8303CD10(stream);
    Value_8303CD10 x;
    Value_8303CD10 y;
    Value_8303CD10 z;
    x.word = Read_8303CD10(stream);
    y.word = Read_8303CD10(stream);
    z.word = Read_8303CD10(stream);
    self->z = z.real;
    self->y = y.real;
    self->x = x.real;
    self->type = type;
    return 1;
}
