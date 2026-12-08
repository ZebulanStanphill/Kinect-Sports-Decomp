extern unsigned int XamAvatarManifestGetBodyType(const char *str, unsigned int max);

unsigned int fn_82A81CC0(const char *str, unsigned int max)
{
    if (str == 0)
        return 0;
    return XamAvatarManifestGetBodyType(str, max);
}
