struct List_827DDF38 {
    int pad[0x10];
    void clear();
};

struct Hash_827DDF38 {
    unsigned char traits;
    List_827DDF38 list; /* 0x04 */
    int vec[0xc];       /* 0x44 */
    float maxBucketSize;

    void Init(unsigned int buckets);
    ~Hash_827DDF38();
};

struct Map_827DDF38 : Hash_827DDF38 {
    ~Map_827DDF38()
    {
    }
};

struct Table_827DDF38 : Map_827DDF38 {
    __forceinline ~Table_827DDF38()
    {
        list.clear();
        Init(8);
    }
};

extern "C" void fn_827DDF38(Table_827DDF38 *self)
{
    self->Table_827DDF38::~Table_827DDF38();
}
