#include "PluginProcessor.h"
#include "PluginEditor.h"

WaverbAudioProcessor::WaverbAudioProcessor()
    : AudioProcessor (BusesProperties().withInput("Input", juce::AudioChannelSet::stereo(), true)
                                    .withOutput("Output", juce::AudioChannelSet::stereo(), true))
{
    // default reverb params tuned conservatively for snare tails
    reverbParams.roomSize = 0.45f;
    reverbParams.damping = 0.35f;
    reverbParams.wetLevel = 0.25f;
    reverbParams.dryLevel = 0.9f;
    reverbParams.width = 1.0f;
    reverb.setParameters(reverbParams);
}

WaverbAudioProcessor::~WaverbAudioProcessor() {}

void WaverbAudioProcessor::prepareToPlay (double sampleRate, int samplesPerBlock)
{
    juce::ignoreUnused(samplesPerBlock);
    // JUCE Reverb needs no explicit allocation, but store sample rate if needed
}

void WaverbAudioProcessor::releaseResources() {}

bool WaverbAudioProcessor::isBusesLayoutSupported (const BusesLayout& layouts) const
{
    // only stereo supported in this starter
    if (layouts.getMainOutputChannelSet() != juce::AudioChannelSet::stereo())
        return false;
    if (layouts.getMainOutputChannelSet() != layouts.getMainInputChannelSet())
        return false;
    return true;
}

void WaverbAudioProcessor::processBlock (juce::AudioBuffer<float>& buffer, juce::MidiBuffer&)
{
    const int numChannels = buffer.getNumChannels();

    juce::ScopedNoDenormals noDenormals;

    // simple pass-through + reverb
    for (int ch = 0; ch < numChannels; ++ch)
    {
        auto* data = buffer.getWritePointer(ch);
        // optional per-sample processing could go here
    }

    reverb.setParameters(reverbParams);
    reverb.processStereo(buffer.getWritePointer(0), buffer.getWritePointer(1), buffer.getNumSamples());
}

juce::AudioProcessorEditor* WaverbAudioProcessor::createEditor()
{
    return new WaverbAudioProcessorEditor(*this);
}

bool WaverbAudioProcessor::hasEditor() const { return true; }

void WaverbAudioProcessor::getStateInformation (juce::MemoryBlock& destData)
{
    // TODO: serialize parameters (starter: none persistent)
    juce::ignoreUnused(destData);
}

void WaverbAudioProcessor::setStateInformation (const void* data, int sizeInBytes)
{
    juce::ignoreUnused(data, sizeInBytes);
}

// This creates new instances of the plugin (JUCE will generate the factory in other glue files)
juce::AudioProcessor* JUCE_CALLTYPE createPluginFilter()
{
    return new WaverbAudioProcessor();
}
