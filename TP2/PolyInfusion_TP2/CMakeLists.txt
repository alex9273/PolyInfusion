cmake_minimum_required(VERSION 3.15)
project(PolyInfusion LANGUAGES CXX)

add_executable(PolyInfusion
    src/main.cpp
    src/console/Console.cpp
    src/application/ConsolePolyInfusion.cpp
    src/application/ControleurPolyInfusion.cpp
    src/application/PreparateurThe.cpp
    src/commandes/CatalogueRoutines.cpp
    src/commandes/CommandePortions.cpp
    src/commandes/CommandeSelection.cpp
    src/commandes/FabriqueRoutinesPredefinies.cpp
    src/commandes/HistoriqueCommandes.cpp
    src/commandes/IterateurCommandesElementaires.cpp
    src/commandes/Routine.cpp
    src/composants/DistributeurEauCompact.cpp
    src/composants/DistributeurEauPro.cpp
    src/composants/DistributeurTheCompact.cpp
    src/composants/DistributeurThePro.cpp
    src/composants/FabriqueCompact.cpp
    src/composants/FabriquePro.cpp
    src/composants/SystemeChauffageCompact.cpp
    src/composants/SystemeChauffagePro.cpp
    src/domaine/BesoinsReserves.cpp
    src/domaine/ConfigurationInfusion.cpp
    src/domaine/EvenementReserve.cpp
    src/domaine/Format.cpp
    src/domaine/Machine.cpp
    src/domaine/Reserves.cpp
    src/domaine/TypeThe.cpp
    src/notifications/AlerteEcran.cpp
    src/notifications/NotificationDistante.cpp
    src/profils/CatalogueProfils.cpp
    src/profils/ProfilInfusionAvecRincage.cpp
    src/profils/ProfilInfusionDirecte.cpp
)
target_include_directories(PolyInfusion PRIVATE include)
target_compile_features(PolyInfusion PRIVATE cxx_std_17)
set_target_properties(PolyInfusion PROPERTIES CXX_EXTENSIONS OFF)
if(MSVC)
    target_compile_options(PolyInfusion PRIVATE /W4 /utf-8)
else()
    target_compile_options(PolyInfusion PRIVATE -Wall -Wextra -Wpedantic)
endif()
