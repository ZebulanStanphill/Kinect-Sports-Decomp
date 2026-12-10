extern int NetDll_XNetGetConnectStatus(int caller, const void *ina);

int XNetGetConnectStatus(const void *ina)
{
    return NetDll_XNetGetConnectStatus(1, ina);
}
