#pragma once

// Include JUCE module headers directly from local JUCE checkout to avoid generated JuceHeader issues
#include "C:/Users/dump_/source/waver-vst/JUCE/modules/juce_audio_basics/juce_audio_basics.h"
#include "C:/Users/dump_/source/waver-vst/JUCE/modules/juce_audio_processors/juce_audio_processors.h"
#include "C:/Users/dump_/source/waver-vst/JUCE/modules/juce_core/juce_core.h"

class WaverbAudioProcessor  : public juce::AudioProcessor
{
public:
    WaverbAudioProcessor();
    ~WaverbAudioProcessor() override;

    void prepareToPlay (double sampleRate, int samplesPerBlock) override;
    void releaseResources() override;
    bool isBusesLayoutSupported (const BusesLayout& layouts) const override;
    void processBlock (juce::AudioBuffer<float>&, juce::MidiBuffer&) override;

    juce::AudioProcessorEditor* createEditor() override;
    bool hasEditor() const override;

    // JUCE 8+ required overrides
    bool acceptsMidi() const override { return false; }
    bool producesMidi() const override { return false; }
    double getTailLengthSeconds() const override { return 0.0; }

    const juce::String getName() const override { return "waverb"; }

    // programs/state
    int getNumPrograms() override { return 1; }
    int getCurrentProgram() override { return 0; }
    void setCurrentProgram (int) override {}
    const juce::String getProgramName (int) override { return {}; }
    void changeProgramName (int, const juce::String&) override {}

    void getStateInformation (juce::MemoryBlock& destData) override;
    void setStateInformation (const void* data, int sizeInBytes) override;

    juce::Reverb reverb;
    juce::Reverb::Parameters reverbParams;

private:
    JUCE_DECLARE_NON_COPYABLE_WITH_LEAK_DETECTOR (WaverbAudioProcessor)
};
