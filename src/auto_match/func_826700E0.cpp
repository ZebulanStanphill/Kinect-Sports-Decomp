class Value_826700E0
{
  public:
    Value_826700E0() : object(0), type(0)
    {
    }

    ~Value_826700E0();

    void *object;      /* 0x0 */
    unsigned int type; /* 0x4 */
    __int64 data;      /* 0x8 */
};

void *operator new[](unsigned int size);

extern "C" void fn_8266F780(Value_826700E0 *dst, const Value_826700E0 *src);
extern "C" void fn_82526A70(void **out, const char *text);
extern "C" void fn_82528F60(void **out, void *data);
extern "C" void fn_82273CD8(Value_826700E0 *value, int type);

extern "C" void fn_826700E0(Value_826700E0 **out, const Value_826700E0 *src, unsigned int count)
{
    unsigned int i;

    if (count == 0 || src == 0) {
        *out = 0;
        return;
    }
    *out = new Value_826700E0[count];
    for (i = 0; i < count; i++) {
        void *converted;
        int type;

        fn_8266F780(&(*out)[i], &src[i]);
        switch ((int)(src[i].type & 0x8f)) {
        case 4:
            converted = 0;
            fn_82526A70(&converted, (unsigned char)((src[i].type >> 6) & 1) ? **(const char ***)&src[i].data
                                                                            : *(const char **)&src[i].data);
            type = 4;
            break;
        case 5:
            converted = 0;
            fn_82528F60(&converted, *(void **)&src[i].data);
            type = 5;
            break;
        default:
            continue;
        }
        {
            void *value = converted;
            Value_826700E0 *dst = &(*out)[i];

            fn_82273CD8(dst, type);
            *(void **)&dst->data = value;
        }
    }
}
