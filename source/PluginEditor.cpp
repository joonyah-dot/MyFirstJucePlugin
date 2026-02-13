#include "PluginEditor.h"

MyFirstJucePluginAudioProcessorEditor::MyFirstJucePluginAudioProcessorEditor (MyFirstJucePluginAudioProcessor& p)
    : AudioProcessorEditor (&p), processor (p)
{
    setSize (400, 250);
}

void MyFirstJucePluginAudioProcessorEditor::paint (juce::Graphics& g)
{
    g.fillAll (juce::Colours::black);
    g.setColour (juce::Colours::white);
    g.setFont (20.0f);
    g.drawFittedText ("Hello JUCE (VST3)", getLocalBounds(), juce::Justification::centred, 1);
}

void MyFirstJucePluginAudioProcessorEditor::resized() {}
