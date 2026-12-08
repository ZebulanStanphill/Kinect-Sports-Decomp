typedef struct Object_8303C880 {
    char reserved00[0x28];
    float x;           /* 0x28 */
    float y;           /* 0x2c */
    float z;           /* 0x30 */
    unsigned int type; /* 0x34 */
} Object_8303C880;

typedef union Value_8303C880 {
    unsigned int word;
    float real;
} Value_8303C880;

static __forceinline unsigned int Read_8303C880(const unsigned int **stream)
{
    unsigned int value = **stream;
    ++*stream;
    return value;
}

int fn_8303C880(Object_8303C880 *self, const unsigned int **stream)
{
    unsigned int type = Read_8303C880(stream);
    Value_8303C880 x;
    Value_8303C880 y;
    Value_8303C880 z;
    x.word = Read_8303C880(stream);
    y.word = Read_8303C880(stream);
    z.word = Read_8303C880(stream);
    self->z = z.real;
    self->y = y.real;
    self->x = x.real;
    self->type = type;
    return 1;
}
