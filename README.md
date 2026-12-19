# Kinect Sports Decomp

A decompilation of **Kinect Sports** for Xbox 360.

## Supported version

| | |
| --- | --- |
| Title ID | `4D5308C9` |
| Media ID | `655F2429` |
| `default.xex` SHA-256 | `46388258eddee0cff4753da6c426c99a80d05d65ee38403b65ac21e86a03cf01` |

## Progress

[![Matched Code](https://img.shields.io/endpoint?url=https://raw.githubusercontent.com/ZebulanStanphill/Kinect-Sports-Decomp/main/progress/badges/code.json)](progress/report.json)
[![Fully Linked](https://img.shields.io/endpoint?url=https://raw.githubusercontent.com/ZebulanStanphill/Kinect-Sports-Decomp/main/progress/badges/linked.json)](progress/report.json)
[![Matched Functions](https://img.shields.io/endpoint?url=https://raw.githubusercontent.com/ZebulanStanphill/Kinect-Sports-Decomp/main/progress/badges/functions.json)](progress/report.json)
[![Matched Data](https://img.shields.io/endpoint?url=https://raw.githubusercontent.com/ZebulanStanphill/Kinect-Sports-Decomp/main/progress/badges/data.json)](progress/report.json)
[![Fuzzy Match](https://img.shields.io/endpoint?url=https://raw.githubusercontent.com/ZebulanStanphill/Kinect-Sports-Decomp/main/progress/badges/fuzzy.json)](progress/report.json)

<picture>
  <source media="(prefers-color-scheme: dark)" srcset="progress/progress-dark.svg">
  <source media="(prefers-color-scheme: light)" srcset="progress/progress.svg">
  <img alt="Kinect Sports Decomp Progress Dashboard" src="progress/progress.svg" width="100%">
</picture>

*Matched code* and *matched functions* measure instruction matches in the objdiff report. An instruction match can still refer to the wrong data, for example a different lambda type descriptor. *Fully linked code* counts code in units marked `Matching`. Run `python3 scripts/check_addends.py --all` after the build to verify their addresses against the original image.

A unit can contain several functions or only data, so the complete unit count differs from the function count. *Fuzzy match* is objdiff's average similarity over all code, including unmatched functions.

`scripts/update_progress.sh` refreshes `progress/report.json`, appends a snapshot to `progress/history.json`, and runs `scripts/render_progress.py` to regenerate the SVG dashboard and badge JSONs automatically without modifying `README.md`. Figures come from a full build that includes the [Visual C++ 2010 headers](#visual-c-2010-headers).

## Building

Place `default.xex` from your copy of the game in `orig/4D5308C9/`. Install Python 3.10+ and Ninja, then run:

```sh
python3 configure.py
ninja
```

On Linux, pass `--wrapper /path/to/wibo` to `configure.py` if Wibo is not already configured. On Windows, run `py configure.py`; the compiler runs without a wrapper. Run `python3 configure.py --help` for other tool paths.

### Visual C++ 2010 headers

The game was built with the Visual C++ 2010 standard library. Its containers, such as `std::vector` and `std::map`, are templates, so their code was compiled into the game's own functions. That code depends on exactly how the library's headers are written, down to the order in which their inline helpers expand. As a result, some of these functions only match when they are compiled from the real headers. The headers are Microsoft's code, so they can't be included in this repository.

To build those units, pass `--vc-include` to `configure.py` with the `VC/include` directory of your own Visual Studio 2010 installation, for example `"C:\Program Files (x86)\Microsoft Visual Studio 10.0\VC\include"`. Only the headers are used; the code is still compiled with the Xbox 360 compiler. The project has been checked against the headers from the original release of Visual Studio 2010 (`_CPPLIB_VER` 520).

Without `--vc-include`, `configure.py` prints how many units it skipped. Those units use the original objects and count as unmatched.

## Contributing

Pick a function under `src/` and compare changes with [objdiff](https://github.com/encounter/objdiff). A function whose original source file is known is in a folder named after that file, such as `src/XDK/xtl/graphics/xgraphics/ucode/ssm/util/linkedlist/`; the rest are in `src/auto_match/`. See [CONTRIBUTING.md](CONTRIBUTING.md) for build and submission instructions. [docs/credits.md](docs/credits.md) credits the tools, libraries and projects this one builds on.

## License

To the extent possible under law, original work produced for this project — such as build scripts, tooling, documentation, and metadata — is dedicated to the public domain under [CC0 1.0 Universal](LICENSE). This does not claim copyright over, or grant rights in, any third-party or original rights-holder code.

Third-party open-source libraries rebuilt from upstream source (`libjpeg`, `zlib`, `libpng`) remain under their respective licenses; see [docs/licenses/README.md](docs/licenses/README.md) and [docs/credits.md](docs/credits.md).

No copyrighted game assets, original binaries, or proprietary SDK files are included in this repository. *Kinect Sports* and its original middleware/SDK components remain the property of Microsoft, Rare, and their respective rights holders.
