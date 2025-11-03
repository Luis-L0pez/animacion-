#include <ftxui/screen/screen.hpp>
#include <ftxui/screen/color.hpp>
#include <thread>
#include <chrono>
#include <iostream>
#include "Dibujo.hpp"
#include "Carretera.hpp"
using namespace ftxui;

// Dibujos ASCII
const std::vector<std::u32string> camion = {
    U" .-------------------------------------------------------------.",
    U"'------..-------------..----------..----------..----------..--.|",
    U"|       \\\\            ||          ||          ||          ||  ||",
    U"|        \\\\           ||          ||          ||          ||  ||",
    U"|    ..   ||  _    _  ||    _   _ || _    _   ||    _    _||  ||",
    U"|    ||   || //   //  ||   //  // ||//   //   ||   //   //|| /||",
    U"|_.------\"''----------''----------''----------''----------''--'|",
    U" |)|      |       |       |       |    |      mga|      ||==|  |",
    U" | |      |  _-_  |       |       |    |  .-.    |      ||==| C|",
    U" | |  __  |.'.-.' |   _   |   _   |    |.'.-.'.  |  __  | \"__=='",
    U" '---------'|( )|'----------------------'|( )|'----------\"\""
};

const std::vector<std::u32string> arbol = {
    U"  &&&",
    U" &&&&&",
    U"   |"
};

