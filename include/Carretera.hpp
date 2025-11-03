#pragma once
#include <vector>
#include "Dibujo.hpp"

class Carretera {
public:
    int x, y, ancho, alto;
    Dibujo dibujo_carretera;
    std::vector<Dibujo> buses;

    Carretera(int x, int y, int ancho, int alto, ftxui::Color color = ftxui::Color::White)
        : x(x), y(y), ancho(ancho), alto(alto),
          dibujo_carretera(x, y, GenerarFiguraCarretera(ancho, alto, color ), color) {}

static std::vector<std::u32string> GenerarFiguraCarretera( int ancho, int alto, ftxui::Color color = ftxui::Color::White){
    std::vector<std::u32string> figura;

    std::u32string top = std::u32string(ancho, U'=');
    std::u32string mid = 
    U"|" + std::u32string((ancho/2)-2, U' ') + U"|" + 
      std::u32string((ancho/2)-2, U' ') + U"|";

    figura.push_back(top);
    for (int i = 0; i < alto-2; ++i)
        figura.push_back(mid);
    figura.push_back(top);

    return figura;
    }

    void AgregarBus(const Dibujo& bus) {
    
        int ax = bus.x;
        int ay = bus.y;
        if (ax < x+1) ax = x+1;
        if (ax > x+ancho-3) ax = x+ancho-3;
        if (ay < y+1) ay = y+1;
        if (ay > y+alto-3) ay = y+alto-3;
        
        buses.emplace_back(ax, ay, bus.figura, bus.color);
    }
        

    void Dibujar(ftxui::Screen& screen) const{
        dibujo_carretera.Dibujar(screen);
        for (const auto& bus : buses) {
            bus.Dibujar(screen);
        }
    }
};