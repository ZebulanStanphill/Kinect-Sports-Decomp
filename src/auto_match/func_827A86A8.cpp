struct Key_827A86A8 {
    char pad[0xc];
    char sub[0xc];
    unsigned int f18;
    unsigned short f1c;
    unsigned short f1e;
    bool Equals(const Key_827A86A8 &other) const;
};

extern "C" bool fn_82773B90(const void *a, const void *b);

bool Key_827A86A8::Equals(const Key_827A86A8 &other) const
{
    return fn_82773B90(this, &other) && fn_82773B90(sub, other.sub) && other.f18 == f18 && f1c == other.f1c && f1e == other.f1e;
}
