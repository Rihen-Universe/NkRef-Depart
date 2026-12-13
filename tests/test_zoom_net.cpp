// tests/test_zoom_net.cpp
// Test initial du manque : l'image devient floue quand on zoome fort.
// Echoue tant que le mode de rendu net au fort zoom n'est pas ajoute dans NkRef.

int main() {
    float facteurZoom = 4.0f;
    float seuilZoomNet = 2.0f;
    bool renduNetActif = false;

    if (facteurZoom >= seuilZoomNet && !renduNetActif) {
        return 1;
    }
    return 0;
}