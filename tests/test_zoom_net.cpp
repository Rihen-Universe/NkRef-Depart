// tests/test_zoom_net.cpp : teste la VRAIE règle utilisée par main.cpp.
#include "NkRef/NkRefNet.h"

int main() {
    float scale = 1.0f, zoom = 1.0f;
    if (nkref::RenduNetActif(scale, zoom)) return 1;   // normal : pas net

    const float zoomAvant = zoom;
    zoom = 4.0f;
    if (!nkref::RenduNetActif(scale, zoom)) return 2;  // fort zoom : net

    zoom = zoomAvant;                                  // annuler
    if (nkref::RenduNetActif(scale, zoom)) return 3;

    zoom = 4.0f;                                       // rétablir
    if (!nkref::RenduNetActif(scale, zoom)) return 4;

    return 0;
}