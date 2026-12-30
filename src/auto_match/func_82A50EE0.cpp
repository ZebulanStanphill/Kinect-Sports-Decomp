struct Params_82A50EE0 {
    float first;
    float second;
};

struct ParamsIface_82A50EE0 {
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void Release() = 0;
    virtual void v3() = 0;
    virtual void v4() = 0;
    virtual void v5() = 0;
    virtual void SetParameters(const void *, unsigned int) = 0;
};

struct Xapo_82A50EE0 {
    virtual void QueryInterface(const void *, ParamsIface_82A50EE0 **) = 0;
    virtual void v1() = 0;
    virtual void Release() = 0;
};

struct SubVoice_82A50EE0 {
    virtual int Start(unsigned int) = 0;
};

struct FormatInfo_82A50EE0 {
    unsigned int pad0;
    unsigned int rate;
};

struct Spec_82A50EE0 {
    unsigned int format;
    unsigned int channels;
    FormatInfo_82A50EE0 *info;
    unsigned int mask;
};

struct Resampler_82A50EE0 {
    unsigned int pad0;
    unsigned int desc;
};

struct Voice_82A50EE0 {
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void v2() = 0;
    virtual void v3() = 0;
    virtual void v4() = 0;
    virtual void v5() = 0;
    virtual void v6() = 0;
    virtual void v7() = 0;
    virtual void v8() = 0;
    virtual void v9() = 0;
    virtual void v10() = 0;
    virtual void v11() = 0;
    virtual void v12() = 0;
    virtual void v13() = 0;
    virtual void v14() = 0;
    virtual void v15() = 0;
    virtual void v16() = 0;
    virtual void v17() = 0;
    virtual void v18() = 0;
    virtual void v19() = 0;
    virtual void v20() = 0;
    virtual void v21() = 0;
    virtual void v22() = 0;
    virtual void v23() = 0;
    virtual void v24() = 0;
    virtual void v25() = 0;
    virtual unsigned int GetMask() = 0;
    virtual unsigned int GetChannels() = 0;

    int state;
    char pad8[0x28];
    char *engine;
    Spec_82A50EE0 *spec;
    unsigned int pad38;
    unsigned int format;
    unsigned int baseRate;
    unsigned int sampleRate;
    char pad48[0x30];
    FormatInfo_82A50EE0 *info;
    Resampler_82A50EE0 *resampler;
    SubVoice_82A50EE0 *subVoice;
    unsigned int mask;
};

extern "C" {
extern const char lbl_82089748[];
void fn_82A403E8(void *, SubVoice_82A50EE0 *);
Resampler_82A50EE0 *fn_82A42E20(void *, int, unsigned int, unsigned int, unsigned int);
int fn_82A42FF8(Xapo_82A50EE0 **);
int fn_82A507C0(Voice_82A50EE0 *, Xapo_82A50EE0 *, unsigned int, unsigned int, unsigned int,
                SubVoice_82A50EE0 **);
}

extern "C" int fn_82A50EE0(Voice_82A50EE0 *self, unsigned int sampleRate)
{
    int hr = 0;

    if (sampleRate == self->baseRate) {
        if (self->subVoice != 0) {
            fn_82A403E8(self->engine, self->subVoice);
            self->subVoice = 0;
            self->resampler = 0;
        }
        goto done;
    }

    if (self->resampler == 0 || self->sampleRate != sampleRate) {
        unsigned int channels = self->spec != 0 ? self->spec->channels : self->GetChannels();
        unsigned int fmt = self->spec != 0 ? self->spec->format : self->format;
        self->resampler = fn_82A42E20(self->engine + 0x250, 0, fmt, channels, sampleRate);
        if (self->resampler == 0) {
            hr = (int)0x8007000E;
            goto cleanup;
        }
    }

    {
        SubVoice_82A50EE0 **subSlot = &self->subVoice;
        Xapo_82A50EE0 *xapo;
        if (self->subVoice != 0) {
            fn_82A403E8(self->engine, self->subVoice);
            *subSlot = 0;
        }
        xapo = 0;
        hr = fn_82A42FF8(&xapo);
        if (hr >= 0) {
            Params_82A50EE0 params;
            ParamsIface_82A50EE0 *iface;
            Spec_82A50EE0 *spec;
            unsigned int desc;
            FormatInfo_82A50EE0 *info;
            unsigned int outRate;
            unsigned int mask;

            params.first = 1.0f;
            params.second = 1.0f;
            xapo->QueryInterface(lbl_82089748, &iface);
            iface->SetParameters(&params, 8);
            iface->Release();

            spec = self->spec;
            desc = self->resampler->desc;
            info = spec != 0 ? spec->info : self->info;
            outRate = info->rate;
            if (spec != 0) {
                mask = spec->mask;
            } else {
                mask = self->mask;
                if (mask == 0) {
                    mask = self->GetMask();
                }
            }
            hr = fn_82A507C0(self, xapo, mask, outRate, desc, subSlot);
            xapo->Release();
            if (hr >= 0) {
                if (self->state != 1) {
                    hr = (*subSlot)->Start(0x1337f001);
                }
                if (hr >= 0) {
                    goto done;
                }
            }
        }
    }

cleanup:
    if (self->subVoice != 0) {
        fn_82A403E8(self->engine, self->subVoice);
        self->subVoice = 0;
    }
    self->resampler = 0;
    if (hr < 0) {
        return hr;
    }

done:
    self->sampleRate = sampleRate;
    return hr;
}
