// SynTHBloK-Euclid: registers this plugin's modules.
#include "plugin.hpp"

Plugin* pluginInstance;

extern Model* modelSynTHBloKEuclid;

void init(Plugin* p) {
    pluginInstance = p;
    p->addModel(modelSynTHBloKEuclid);
}
