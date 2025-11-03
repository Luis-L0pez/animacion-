#include <ftxui/screen/screen.hpp>
#include <thread>
#include <chrono>
#include <iostream>
#include "Dibujo.hpp"
#include "Carretera.hpp"
#include "animacion.cpp" // Contiene camion y arbol

using namespace ftxui;

int main() {
    auto screen = Screen::Create(Dimension::Fixed(130), Dimension::Fixed(15));
    Carretera carretera(2, 2, 120, 5, Color::White);

    // Usar tus dibujos reales
    Dibujo bus1(3, 3, camion, Color::Red);
    Dibujo bus2(5, 6, camion, Color::Blue);

    carretera.AgregarBus(bus1);
    carretera.AgregarBus(bus2);

    for (int i = 0; i < 120; ++i) {
        screen.Clear();

        // Mover buses
        carretera.buses[0].x += 1;
        carretera.buses[1].x += 2;

        // Dibujar buses
        carretera.Dibujar(screen);

        // Dibujar un árbol fijo
        Dibujo arbol1(10, 8, arbol, Color::Green);
         Dibujo arbol2(30, 8, arbol, Color::Green);
          Dibujo arbol3(70, 8, arbol, Color::Green);
           Dibujo arbol4(90, 8, arbol, Color::Green);
            Dibujo arbol5make (120, 8, arbol, Color::Green);
        arbol1.Dibujar(screen);
         arbol2.Dibujar(screen);
          arbol3.Dibujar(screen);
           arbol4.Dibujar(screen);
            

        std::cout << screen.ToString();
        std::cout << screen.ResetPosition();
        std::cout << std::flush;

        std::this_thread::sleep_for(std::chrono::milliseconds(200));
    }

    return 0;
}
