cmake_minimum_required(VERSION 3.15)
project(WaverbVST VERSION 0.1.0)

set(CMAKE_CXX_STANDARD 17)

# JUCE added as a git submodule: git submodule add https://github.com/juce-framework/JUCE
add_subdirectory(JUCE)

juce_add_plugin(WaverbVST
    COMPANY_NAME               "gurrish"
    PLUGIN_MANUFACTURER_CODE   Guri
    PLUGIN_CODE                Wvr1
    FORMATS                    VST3 Standalone
    PRODUCT_NAME               "Waverb"
    IS_SYNTH                   FALSE
    NEEDS_MIDI_INPUT           FALSE
    NEEDS_MIDI_OUTPUT          FALSE
    IS_MIDI_EFFECT             FALSE
    EDITOR_WANTS_KEYBOARD_FOCUS FALSE
    VST3_CATEGORIES            "Fx"
    COPY_PLUGIN_AFTER_BUILD    FALSE
)

target_sources(WaverbVST PRIVATE
    src/PluginProcessor.cpp
    src/PluginProcessor.h
    src/PluginEditor.cpp
    src/PluginEditor.h
)

# Ensure JUCE modules are reachable for the compiler (helps when JUCE_DIR layout differs)
target_include_directories(WaverbVST PRIVATE ${JUCE_DIR}/modules)

target_compile_definitions(WaverbVST PRIVATE JUCE_WEB_BROWSER=0)

# Link against juce::juce_audio_processors etc. JUCE's juce_add_plugin handles this.
