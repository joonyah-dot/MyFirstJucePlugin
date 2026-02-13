#pragma once
#include <JuceHeader.h>
#include "PluginProcessor.h"

class MyFirstJucePluginAudioProcessorEditor : public juce::AudioProcessorEditor
{
public:
    explicit MyFirstJucePluginAudioProcessorEditor (MyFirstJucePluginAudioProcessor&);
    ~MyFirstJucePluginAudioProcessorEditor() override = default;

    void paint (juce::Graphics&) override;
    void resized() override;

private:
    MyFirstJucePluginAudioProcessor& processor;
    JUCE_DECLARE_NON_COPYABLE_WITH_LEAK_DETECTOR (MyFirstJucePluginAudioProcessorEditor)
};
