@echo off
setlocal enabledelayedexpansion

set "FAIL=0"

if not exist "tests\build" mkdir "tests\build"

echo ==========================================
echo 1. Compilation des tests
echo ==========================================

REM Adapte les chemins -I selon l'emplacement de ton kit Nkentseu si necessaire
clang++ -std=c++17 -fno-exceptions -fno-rtti -Isrc -Isrc/NkRef -Itests tests\test_zoom_net.cpp -o tests\build\test_zoom_net.exe
if errorlevel 1 (
    echo [ERREUR COMPILATION] tests\test_zoom_net.cpp
    exit /b 1
)

echo ==========================================
echo 2. Execution des tests
echo ==========================================

for %%T in (tests\build\test_*.exe) do (
    echo -- Lancement de %%~nxT --
    "%%T"
    if errorlevel 1 (
        echo [ECHEC] %%~nxT
        set "FAIL=1"
    ) else (
        echo [OK] %%~nxT
    )
)

echo ==========================================
echo 3. Bilan final
echo ==========================================

if "%FAIL%"=="1" (
    echo RESULTAT : AU MOINS UN TEST A ECHOUE.
    exit /b 1
) else (
    echo RESULTAT : TOUS LES TESTS PASSENT.
    exit /b 0
)