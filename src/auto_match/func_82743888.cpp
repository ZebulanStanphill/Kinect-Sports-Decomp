typedef struct Value_82743888 {
    unsigned char kind;
    double number;
} Value_82743888;

extern "C" void fn_82696330(Value_82743888 *value);

extern "C" void fn_82743888(int self, int object, const double *values)
{
    int property = object + 0x78;
    int stream = self + 0x10;
    unsigned char states[2];
    Value_82743888 first;
    Value_82743888 second;
    first.number = values[0];
    first.kind = 3;
    states[0] = 0;
    (*(void (**)(int, int, unsigned int, Value_82743888 *, unsigned char *))(*(int *)(self + 0x10) + 0x28))(
        stream, property, *(unsigned int *)(object + 0x78) + 0x1ec, &first, &states[0]);
    fn_82696330(&first);
    second.number = values[1];
    second.kind = 3;
    states[1] = 0;
    (*(void (**)(int, int, unsigned int, Value_82743888 *, unsigned char *))(*(int *)(self + 0x10) + 0x28))(
        stream, property, *(unsigned int *)(object + 0x78) + 0x1f0, &second, &states[1]);
    fn_82696330(&second);
}
