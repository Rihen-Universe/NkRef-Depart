// tests/test_format_nkref.cpp
// Une planche de la version d'origine (v1) doit rester reconnue.
namespace {

bool EnteteValide(const unsigned char *d, unsigned long n, unsigned versionMax) {
    if (n < 8) return false;
    if (d[0] != 'N' || d[1] != 'K' || d[2] != 'R' || d[3] != 'F') return false;
    const unsigned v = d[4] | (d[5] << 8) | (d[6] << 16) | ((unsigned)d[7] << 24);
    return v >= 1u && v <= versionMax;
}

} // namespace

int main() {
    const unsigned char planche_v1[8] = {'N', 'K', 'R', 'F', 1, 0, 0, 0};
    if (!EnteteValide(planche_v1, 8, 1u)) return 1;

    const unsigned char mauvais[8] = {'X', 'K', 'R', 'F', 1, 0, 0, 0};
    if (EnteteValide(mauvais, 8, 1u)) return 2;
    return 0;
}