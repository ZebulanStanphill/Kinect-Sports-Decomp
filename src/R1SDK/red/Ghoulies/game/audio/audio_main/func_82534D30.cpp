// audio_main.cpp: loads the sound bank package, sets base path and language,
// filters the user bank list, and loads the banks.

#include <string>

namespace R1
{
namespace Soundscape
{
class AudioVariant_c
{
  public:
    AudioVariant_c();
    AudioVariant_c(const char *name);
    ~AudioVariant_c();
    bool operator==(const AudioVariant_c &other) const;
    std::string GetName() const;

    unsigned int m_data[9];
};
} // namespace Soundscape
} // namespace R1

using R1::Soundscape::AudioVariant_c;

extern "C" {
std::string fn_8223B688(const std::string &text);
void fn_822933E8(AudioVariant_c *first, AudioVariant_c *last);
void fn_8265CA20(void *p);
}

struct BankList_82534D30 {
    AudioVariant_c *first;
    AudioVariant_c *last;
    AudioVariant_c *end;
    int allocator;

    __forceinline BankList_82534D30() : first(0), last(0), end(0)
    {
    }

    __forceinline ~BankList_82534D30()
    {
        if (first != 0) {
            fn_822933E8(first, last);
            fn_8265CA20(first);
        }
        first = 0;
        last = 0;
        end = 0;
    }
};

class Logger_82534D30
{
  public:
    virtual void vf0();
    virtual void Info(const char *file, int line, const char *format, ...);
    virtual void Warning(const char *file, int line, const char *format, ...);
    virtual void Error(const char *file, int line, const char *format, ...);
};

class BankManager_82534D30
{
  public:
    virtual int SetBasePath(const std::string &path);
    virtual void vf4();
    virtual int LoadBanks(BankList_82534D30 *banks, int flag);
    virtual int LoadBank(const AudioVariant_c &bank, int flag);
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual AudioVariant_c GetBank(const AudioVariant_c *name);
};

class Facade_82534D30
{
  public:
    virtual void vf0();
    virtual void vf4();
    virtual void vf8();
    virtual void vfC();
    virtual void vf10();
    virtual void vf14();
    virtual BankManager_82534D30 *GetBankManager();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual bool SetPackage(void *package);
    virtual void vf38();
    virtual void vf3C();
    virtual void SetLanguage(const std::string &language);
    virtual void LoadStreams(const AudioVariant_c &name);
};

struct Table_82534D30;

extern "C" {
unsigned int fn_8265BF48(const char *name, int flag);
char *fn_825200F0(char *buffer, void *source);
bool fn_827D6968(void *table, const char *key, int length);
void *fn_8251F720(void *resource, int flag);
void fn_8251FA58(void *resource);
std::string fn_827D78D0(void *table, const char *key, int length, int flags);
int fn_82F66FE8(const char *path, char *drive, unsigned int driveSize, char *dir, unsigned int dirSize,
                char *name, unsigned int nameSize, char *ext, unsigned int extSize);
void fn_82534350(void *package);
void fn_8257EB18(void);
std::string *fn_8257EB78(std::string *out);
int fn_822A89B8(Table_82534D30 *table, int kind, const std::string &name, AudioVariant_c *out);
void fn_822A9E20(BankList_82534D30 *list, const AudioVariant_c *value);
Facade_82534D30 *fn_82864E90(void);
extern void *lbl_83265A24;
extern Facade_82534D30 *lbl_8327F848;
extern BankManager_82534D30 *lbl_8327F84C;
extern Logger_82534D30 *lbl_8327F868;
extern Table_82534D30 *lbl_8327F878;
}

static __forceinline const AudioVariant_c &AsVariant(const AudioVariant_c &v)
{
    return v;
}

static __forceinline bool HasText(void *source)
{
    char key[24];
    fn_825200F0(key, source);
    return fn_827D6968(lbl_83265A24, key, -1);
}

static __forceinline std::string GetText(void *source)
{
    char key[24];
    return fn_827D78D0(lbl_83265A24, fn_825200F0(key, source), -1, 0);
}

struct AssetId_82534D30 {
    unsigned int value;

    __forceinline AssetId_82534D30(const char *name) : value(fn_8265BF48(name, 0))
    {
    }
};

static __forceinline void LoadFrom(void *source, BankList_82534D30 *banks, AssetId_82534D30 id)
{
    void *package;
    void *localised;
    void *resource;
    if (HasText(&id) && (localised = fn_8251F720(&id, 0)) != 0) {
        resource = localised;
        package = fn_8251F720(localised, 0);
        fn_8251FA58(localised);
    } else {
        resource = source;
        package = fn_8251F720(source, 0);
    }
    std::string path = GetText(resource);
    char dir[0x104];
    fn_82F66FE8(path.c_str(), 0, 0, dir, 0x104, 0, 0, 0, 0);
    if (package == 0) {
        return;
    }
    if (!lbl_8327F848->SetPackage(package)) {
        fn_8251FA58(package);
        return;
    }
    fn_82534350(package);
    if (lbl_8327F84C->SetBasePath(dir) < 0) {
        lbl_8327F868->Warning("D:\\Work\\R1SDK\\Olympus_testing\\red\\Ghoulies\\game\\audio\\audio_main.cpp",
                              0x1c2, "Failed to SetBasePath for banks\n");
    }
    if (lbl_8327F84C->LoadBank(AudioVariant_c("Init"), 1) < 0) {
        lbl_8327F868->Error("D:\\Work\\R1SDK\\Olympus_testing\\red\\Ghoulies\\game\\audio\\audio_main.cpp",
                            0x1c8, "Problem with loading Banks from list\n");
    }
    lbl_8327F848->LoadStreams(AudioVariant_c("SfxStreams.pck"));
    std::string language;
    fn_8257EB18();
    fn_8257EB78(&language);
    lbl_8327F848->SetLanguage(language);
    BankList_82534D30 list;
    lbl_8327F868->Info("D:\\Work\\R1SDK\\Olympus_testing\\red\\Ghoulies\\game\\audio\\audio_main.cpp", 0x1da,
                       "Attempting to load following banks from User List:\n");
    for (AudioVariant_c *it = banks->first; it != banks->last; ++it) {
        AudioVariant_c name = fn_82864E90()->GetBankManager()->GetBank(it);
        if (name == AsVariant(AudioVariant_c("Init")) || name == AsVariant(AudioVariant_c("init"))) {
            continue;
        }
        AudioVariant_c found;
        {
            std::string text = name.GetName();
            Table_82534D30 *table = lbl_8327F878;
            fn_822A89B8(table, 0, fn_8223B688(text), &found);
        }
        fn_822A9E20(&list, &name);
        std::string text = it->GetName();
        lbl_8327F868->Info("D:\\Work\\R1SDK\\Olympus_testing\\red\\Ghoulies\\game\\audio\\audio_main.cpp",
                           0x1ef, "\t%s\n", fn_8223B688(text).c_str());
    }
    if (lbl_8327F84C->LoadBanks(&list, 1) < 0) {
        lbl_8327F868->Error("D:\\Work\\R1SDK\\Olympus_testing\\red\\Ghoulies\\game\\audio\\audio_main.cpp",
                            0x1f4, "Problem with loading Banks from list\n");
    }
    if (lbl_8327F84C->LoadBanks(&list, 1) < 0) {
        lbl_8327F868->Error("D:\\Work\\R1SDK\\Olympus_testing\\red\\Ghoulies\\game\\audio\\audio_main.cpp",
                            0x1fa, "Problem with loading Banks from list\n");
    }
    fn_8251FA58(package);
}

extern "C" void fn_82534D30(void *source, BankList_82534D30 *banks)
{
    LoadFrom(source, banks, AssetId_82534D30("AMID_BRS_misc_common_audio_audio_audiobootsettings_bin"));
}
