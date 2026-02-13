cmake_minimum_required(VERSION 3.15)

project(MyFirstJucePlugin VERSION 0.1.0)

add_subdirectory(extern/JUCE)

juce_add_plugin(MyFirstJucePlugin
    COMPANY_NAME "Kyle"
    IS_SYNTH FALSE
    NEEDS_MIDI_INPUT FALSE
    NEEDS_MIDI_OUTPUT FALSE
    IS_MIDI_EFFECT FALSE
    FORMATS VST3 Standalone
    PRODUCT_NAME "MyFirstJucePlugin"
)

target_compile_definitions(MyFirstJucePlugin PRIVATE
    JUCE_VST3_CAN_REPLACE_VST2=0
)

# Disable VST2 (JUCE keeps legacy VST2 client code around, but you don't want it)
target_compile_definitions(MyFirstJucePlugin PRIVATE
    JUCE_PLUGINHOST_VST=0
    JUCE_PLUGINHOST_VST3=1
    JUCE_PLUGINHOST_AU=0
    JUCE_PLUGINHOST_AAX=0
)

# This line is the missing piece for JuceHeader.h in many setups
juce_generate_juce_header(MyFirstJucePlugin)

target_compile_definitions(MyFirstJucePlugin PRIVATE
    JUCE_PLUGINHOST_VST=0
    JUCE_USE_VST2_SDK=0
)

target_sources(MyFirstJucePlugin PRIVATE
    Source/PluginProcessor.cpp
    Source/PluginProcessor.h
    Source/PluginEditor.cpp
    Source/PluginEditor.h
    Source/PluginEntry.cpp
)

target_compile_features(MyFirstJucePlugin PRIVATE cxx_std_17)

target_link_libraries(MyFirstJucePlugin PRIVATE
    juce::juce_audio_utils
    juce::juce_dsp
    juce::juce_gui_extra

    juce::juce_recommended_config_flags
    juce::juce_recommended_lto_flags
    juce::juce_recommended_warning_flags
)
