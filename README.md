waverb — starter snare reverb plugin

Overview

waverb is a minimal JUCE-based Audio Plugin skeleton focused on snare-tail reverb ideas (pre-delay, damping, gated/ducked controls). This is a starter meant to compile against JUCE using CMake. No claim of perfection—just a foundation.

---

## Building from source

### Prerequisites
- Visual Studio 2022 or later (Community / Professional / Enterprise)
- CMake ≥ 3.22

### Steps

```bash
git clone --recurse-submodules https://github.com/gurrish/waver-vst
cd waver-vst
cmake -B build -G "Visual Studio 17 2022" -A x64
cmake --build build --config Release
```

The compiled `Waverb.vst3` is output to `build/WaverbVST_artefacts/Release/VST3/`.

---