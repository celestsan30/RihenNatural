#include "protype.h"
#include "Core/Log.h"
#include "Core/Events/Keyboard.h"
#include "Core/Events/Mouse.h"
#include <fstream>
#include <sstream>
#include <algorithm>
#include <chrono>

namespace nkentseu {
    protype::protype(const ApplicationProperties& props) : Application(props){}

    void protype::Setup(){
        SetWindowTitle("serpent lol");
        SetWindowSize(800,600);

        position = {400,300};
        mesure = {100,5};

    }

    void protype::Update(float deltaTime){
        
    }

    void protype::Draw(){
        Background(graphics::Color(0,0,0,255));
        Fill(graphics::Color(255, 255, 0, 255));
        Rect(position, mesure);
    }

} 