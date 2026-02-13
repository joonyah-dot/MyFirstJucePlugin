#include "PluginProcessor.h"
#include "PluginEditor.h"

MyFirstJucePluginAudioProcessor::MyFirstJucePluginAudioProcessor()
    : AudioProcessor (BusesProperties()
        .withInput  ("Input",  juce::AudioChannelSet::stereo(), true)
        .withOutput ("Output", juce::AudioChannelSet::stereo(), true))
{
}

void MyFirstJucePluginAudioProcessor::prepareToPlay (double, int) {}
void MyFirstJucePluginAudioProcessor::releaseResources() {}

bool MyFirstJucePluginAudioProcessor::isBusesLayoutSupported (const BusesLayout& layouts) const
{
    return layouts.getMainOutputChannelSet() == juce::AudioChannelSet::stereo();
}

void MyFirstJucePluginAudioProcessor::processBlock (juce::AudioBuffer<float>& buffer, juce::MidiBuffer&)
{
    juce::ScopedNoDenormals noDenormals;
    // passthrough
    juce::ignoreUnused (buffer);
}

juce::AudioProcessorEditor* MyFirstJucePluginAudioProcessor::createEditor()
{
    return new MyFirstJucePluginAudioProcessorEditor (*this);
}
