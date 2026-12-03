struct StrData_826841C0 {
    unsigned int size;
    int refs;
    char data[1];
};

struct Str_826841C0 {
    unsigned int tagged;

    StrData_826841C0 *Data() const
    {
        return (StrData_826841C0 *)(tagged & ~3u);
    }

    unsigned int GetSize() const
    {
        return Data()->size & 0x7fffffff;
    }

    const char *ToCStr() const
    {
        return Data()->data;
    }
};

struct Location_826841C0 {
    int use;
    Str_826841C0 fileName;
    Str_826841C0 parentPath;
};

extern "C" unsigned char fn_82683DD0(const char *path);
extern "C" void fn_8268B610(Str_826841C0 *s, const char *p, int n);
extern "C" void fn_8268BA10(Str_826841C0 *s, const Str_826841C0 *p);
extern "C" void fn_8268BC50(Str_826841C0 *s, const Str_826841C0 *p);

extern "C" void fn_826841C0(Str_826841C0 *path, const Location_826841C0 *loc)
{
    if (fn_82683DD0(loc->fileName.ToCStr())) {
        fn_8268BA10(path, &loc->fileName);
        return;
    }
    unsigned int size = loc->parentPath.GetSize();
    if (size != 0) {
        fn_8268BA10(path, &loc->parentPath);
        unsigned int c = loc->parentPath.ToCStr()[size - 1];
        if (c != '\\' && c != '/')
            fn_8268B610(path, "/", -1);
        fn_8268BC50(path, &loc->fileName);
        return;
    }
    fn_8268BA10(path, &loc->fileName);
}
