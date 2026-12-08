struct WwiseSystem_82866860 {
    char padding00[0x30];
    unsigned int setting;
    char padding34[0x26];
    bool ready;
    char padding5b[5];
    void *memory;
    unsigned int io;
    unsigned int language;
    unsigned int game;
};

struct String_82866860 {
    union {
        char text[16];
        const char *heap;
    } storage;

    unsigned int size;
    unsigned int capacity;
    unsigned int allocator;
    unsigned int proxy;
};

extern "C" {
void fn_82230300(String_82866860 *text, int built, unsigned int size);
unsigned int fn_828647D8(const void *name);
void *memset(void *destination, int value, unsigned int size);
void fn_8304EF20(unsigned int *settings);
void *fn_8304F708(unsigned int *settings);
void fn_8304EF30(unsigned int *settings);
int fn_82876338(void *io, unsigned int *settings, bool enabled);
int fn_82877030(void *language, const char *path);
String_82866860 *fn_82230110(String_82866860 *destination, const char *text);
int fn_82866690(WwiseSystem_82866860 *self, String_82866860 *language);
}

extern "C" int fn_82866860(WwiseSystem_82866860 *self)
{
    const char *languageNameText = "English(US)\\";
    const char *gamePathText = "game:";
    unsigned int memorySettings = 0;
    String_82866860 gamePath, language;
    unsigned int ioSettings[12];

    fn_8304EF20(&memorySettings);
    self->memory = fn_8304F708(&memorySettings);
    if (!self->memory) {
        return 0xa00a0000;
    }
    ioSettings[0] = 0;
    memset(ioSettings + 1, 0, sizeof(ioSettings) - sizeof(ioSettings[0]));
    fn_8304EF30(ioSettings);
    ioSettings[4] = self->setting;
    if (fn_82876338(&self->io, ioSettings, true) != 1) {
        return 0xa00a0000;
    }

    fn_82230110(&gamePath, gamePathText);
    const char *path = gamePath.storage.heap;
    if (gamePath.capacity < 16) {
        path = gamePath.storage.text;
    }
    int status = fn_82877030(&self->game, path) != 1 ? 0xa00a0000 : 0x200a0000;
    fn_82230300(&gamePath, 1, 0);
    if (status < 0) {
        return 0xa00a0000;
    }

    fn_82230110(&language, languageNameText);
    bool failed = fn_82866690(self, &language) < 0;
    fn_82230300(&language, 1, 0);
    if (failed) {
        return 0xa00a0000;
    }
    self->ready = true;
    return 0x200a0000;
}
