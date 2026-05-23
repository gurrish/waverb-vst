waverb — starter snare reverb plugin

Overview

waverb is a minimal JUCE-based Audio Plugin skeleton focused on snare-tail reverb ideas (pre-delay, damping, gated/ducked controls). This is a starter meant to compile against JUCE using CMake. No claim of perfection—just a foundation.

Prerequisites

- JUCE 6 or 7 (https://juce.com)
- CMake (3.15+)
- A C++ compiler and platform SDK (Visual Studio on Windows)

Quick build (recommended)

1. Clone JUCE and note its path (e.g., C:\\dev\\JUCE)
2. In this repo root run:
   mkdir build
   cd build
   cmake -G "NMake Makefiles" -DJUCE_DIR="C:/dev/JUCE" ..
   cmake --build .

Files created

- CMakeLists.txt — JUCE CMake wrapper
- src/PluginProcessor.{h,cpp} — basic audio processor using juce::Reverb
- src/PluginEditor.{h,cpp} — simple GUI with sliders

Next steps

- Point CMake to your JUCE checkout and build
- Replace algorithmic reverb with custom FDN/IR later
- Add parameter saving/state and presets

If you'd like, make the project use AudioProcessorValueTreeState and parameter attachments next.