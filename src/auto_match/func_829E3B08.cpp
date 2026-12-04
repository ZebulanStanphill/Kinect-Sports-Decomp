extern "C" void fn_829E3AB8(int *table);

class LumaTable_83217BB0
{
  public:
    LumaTable_83217BB0()
    {
        fn_829E3AB8(m_weights);
    }

    int m_weights[768];
};

class Converter_829E3B08
{
  public:
    Converter_829E3B08();

    void *m_source;
    unsigned int m_count;
    void *m_buffer;
    unsigned int m_size;
    LumaTable_83217BB0 *m_table;
    bool m_ready;
};

Converter_829E3B08::Converter_829E3B08() : m_source(0), m_buffer(0), m_size(0)
{
    static LumaTable_83217BB0 s_table;
    m_table = &s_table;
    m_ready = false;
    m_count = 0;
}
