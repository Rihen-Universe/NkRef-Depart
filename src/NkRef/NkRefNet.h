// NkRefNet.h : la règle du rendu net, PURE (aucune dépendance moteur).
#pragma once

namespace nkref {

constexpr float kSeuilRenduNet = 2.0f;

// Vrai si l'image est affichée assez agrandie pour passer en pixels nets.
inline bool RenduNetActif(float itemScale, float viewZoom) {
    return (itemScale * viewZoom) >= kSeuilRenduNet;
}

} // namespace nkref