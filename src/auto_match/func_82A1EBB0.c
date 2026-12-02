extern unsigned int XexCheckExecutablePrivilege(unsigned int);
extern unsigned int XGetAVPack(void);
extern unsigned int XGetLanguage(void);
extern int ExGetXConfigSetting(int, int, void *, int, unsigned short *);
extern void *memset(void *, int, unsigned int);
extern void fn_82A1EB30(unsigned int, int, int);
extern void fn_82A1EA78(const void *, const void *, const void *);

int XapiPAL50Incompatible(void)
{
    unsigned short returned;
    unsigned int video;
    unsigned int features;
    unsigned short title[32];
    unsigned short message[256];
    unsigned int language;
    unsigned int avPack;
    int incompatible = 0;

    if (!XexCheckExecutablePrivilege(10))
        goto done;
    avPack = XGetAVPack();
    if (avPack == 3 || avPack == 6 || avPack == 8 || avPack == 4)
        goto done;
    if (ExGetXConfigSetting(2, 2, &video, sizeof(video), &returned) != 0)
        goto done;
    if ((video & 0xff00) != 0x300)
        goto done;
    if (ExGetXConfigSetting(3, 10, &features, sizeof(features), &returned) != 0)
        goto done;
    if (!(features & 0x800000) && (features & 0x400000))
        goto done;

    language = XGetLanguage();
    message[0] = 0;
    memset(message + 1, 0, sizeof(message) - sizeof(message[0]));
    title[0] = 0;
    memset(title + 1, 0, sizeof(title) - sizeof(title[0]));
    {
        unsigned int messageIds[10] = {9, 9, 13, 11, 10, 16, 12, 14, 17, 15};
        unsigned int titleIds[10] = {0, 0, 4, 2, 1, 7, 3, 5, 8, 6};
        if (language >= 10)
            language = 1;
        fn_82A1EB30(messageIds[language], (int)message, 256);
        fn_82A1EB30(titleIds[language], (int)title, 32);
        fn_82A1EA78(message, title, (const void *)1);
    }
    incompatible = 1;

done:
    return incompatible;
}
