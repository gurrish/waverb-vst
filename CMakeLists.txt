cmake_minimum_required(VERSION 3.15)
project(waverb VERSION 0.1.0)
set(CMAKE_CXX_STANDARD 17)

if(NOT JUCE_DIR)
  message(FATAL_ERROR "Please set JUCE_DIR to your JUCE checkout path (e.g. -DJUCE_DIR=C:/dev/JUCE)")
endif()

add_subdirectory(${JUCE_DIR} juce)

juce_add_plugin(waverb
    COMPANY_NAME "YourName"
    IS_SYNTH FALSE
    NEEDS_MIDI_INPUT FALSE
    NEEDS_MIDI_OUTPUT FALSE
    IS_MIDI_EFFECT FALSE
)

target_sources(waverb PRIVATE
    src/PluginProcessor.cpp
    src/PluginProcessor.h
    src/PluginEditor.cpp
    src/PluginEditor.h
)

# Ensure JUCE modules are reachable for the compiler (helps when JUCE_DIR layout differs)
target_include_directories(waverb PRIVATE ${JUCE_DIR}/modules)

target_compile_definitions(waverb PRIVATE JUCE_WEB_BROWSER=0)

# Link against juce::juce_audio_processors etc. JUCE's juce_add_plugin handles this.
