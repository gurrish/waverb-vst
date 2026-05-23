#include "PluginEditor.h"

WaverbAudioProcessorEditor::WaverbAudioProcessorEditor (WaverbAudioProcessor& p)
    : AudioProcessorEditor (&p), processorRef (p)
{
    // apply custom look-and-feel
    setLookAndFeel(&laf);

    setSize (360, 200);

    // wet
    wetSlider.setRange(0.0, 1.0, 0.01);
    wetSlider.setValue(processorRef.reverbParams.wetLevel);
    wetSlider.onValueChange = [this]() { processorRef.reverbParams.wetLevel = (float)wetSlider.getValue(); };
    addAndMakeVisible(wetSlider);

    // dry
    drySlider.setRange(0.0, 1.0, 0.01);
    drySlider.setValue(processorRef.reverbParams.dryLevel);
    drySlider.onValueChange = [this]() { processorRef.reverbParams.dryLevel = (float)drySlider.getValue(); };
    addAndMakeVisible(drySlider);

    // room size
    sizeSlider.setRange(0.0, 1.0, 0.01);
    sizeSlider.setValue(processorRef.reverbParams.roomSize);
    sizeSlider.onValueChange = [this]() { processorRef.reverbParams.roomSize = (float)sizeSlider.getValue(); };
    addAndMakeVisible(sizeSlider);

    // damping
    dampingSlider.setRange(0.0, 1.0, 0.01);
    dampingSlider.setValue(processorRef.reverbParams.damping);
    dampingSlider.onValueChange = [this]() { processorRef.reverbParams.damping = (float)dampingSlider.getValue(); };
    addAndMakeVisible(dampingSlider);
}

WaverbAudioProcessorEditor::~WaverbAudioProcessorEditor()
{
    setLookAndFeel (nullptr);
}

void WaverbAudioProcessorEditor::paint (juce::Graphics& g)
{
    g.fillAll (WaverColours::bg);
    g.setColour (WaverColours::text1);
    g.setFont (15.0f);
    g.drawFittedText ("waverb — snare reverb (starter)", getLocalBounds(), juce::Justification::centredTop, 1);

    g.setFont (12.0f);
    g.setColour (WaverColours::text2);
    g.drawText ("Wet", 20, 40, 80, 20, juce::Justification::left);
    g.drawText ("Dry", 20, 80, 80, 20, juce::Justification::left);
    g.drawText ("Size", 200, 40, 80, 20, juce::Justification::left);
    g.drawText ("Damping", 200, 80, 80, 20, juce::Justification::left);
}

void WaverbAudioProcessorEditor::resized()
{
    wetSlider.setBounds(60, 40, 120, 20);
    drySlider.setBounds(60, 80, 120, 20);
    sizeSlider.setBounds(260, 40, 80, 20);
    dampingSlider.setBounds(260, 80, 80, 20);
}
