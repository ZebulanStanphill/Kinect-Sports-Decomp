extern unsigned int NetDll_XNetGetTitleXnAddr(int caller, void *xnAddr);

unsigned int XNetGetTitleXnAddr(void *xnAddr)
{
    return NetDll_XNetGetTitleXnAddr(1, xnAddr);
}
