struct FRAMEINFO {
    int pad[2];
    FRAMEINFO *pNext;
};

struct _tiddata {
    char pad[0x94];
    FRAMEINFO *_pFrameInfoChain;
};

extern "C" _tiddata *_getptd(void);
void _inconsistency(void);

extern "C" void _FindAndUnlinkFrame(FRAMEINFO *pFrameInfo)
{
    if (_getptd()->_pFrameInfoChain == 0 || pFrameInfo == 0)
        _inconsistency();

    if (pFrameInfo == _getptd()->_pFrameInfoChain) {
        _getptd()->_pFrameInfoChain = pFrameInfo->pNext;
        return;
    } else {
        for (FRAMEINFO *pCurFrameInfo = _getptd()->_pFrameInfoChain; pCurFrameInfo->pNext;
             pCurFrameInfo = pCurFrameInfo->pNext) {
            if (pFrameInfo == pCurFrameInfo->pNext) {
                pCurFrameInfo->pNext = pFrameInfo->pNext;
                return;
            }
        }
    }

    _inconsistency();
}
