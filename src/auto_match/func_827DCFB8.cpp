extern "C" void fn_822315A0(void *control);

struct Sections_827DCFB8;

struct Image_827DCFB8 {
    void SetSections(Sections_827DCFB8 *sections);
    void SetData(void *section);
    void SetGpu(void *section);
};

struct Shared_827DCFB8 {
    Image_827DCFB8 *pointer;
    void *control;

    Shared_827DCFB8(const Shared_827DCFB8 &other);

    Image_827DCFB8 *operator->() const
    {
        return pointer;
    }

    ~Shared_827DCFB8()
    {
        if (control != 0)
            fn_822315A0(control);
    }
};

extern "C" void fn_8281C510(void *file, Sections_827DCFB8 **out);
extern "C" int fn_8281C530(void *file);
extern "C" void *fn_828171A0(Sections_827DCFB8 *sections, const char *name);

// The section names ".data" and ".gpu" are one table of 8-byte entries: the
// second name is addressed from the first one's base register. symbols.txt
// names the table after its first string (a split guess, size 6).
extern "C" const char SectionNames_827DCFB8[2][8];
const char SectionNames_827DCFB8[2][8] = {".data", ".gpu"};

extern "C" int fn_827DCFB8(void *self, void *file, int unused, Shared_827DCFB8 image)
{
    Sections_827DCFB8 *sections = 0;
    fn_8281C510(file, &sections);
    image->SetSections(sections);
    int result;
    if (fn_8281C530(file) != 2) {
        result = 0x65b;
    } else {
        image->SetData(fn_828171A0(sections, SectionNames_827DCFB8[0]));
        image->SetGpu(fn_828171A0(sections, SectionNames_827DCFB8[1]));
        result = 0;
    }
    return result;
}
