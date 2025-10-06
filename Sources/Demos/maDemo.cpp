#include "maDemo.h"
#include "Core/Log.h"
#include "Core/Events/Keyboard.h"
#include "Core/Events/Mouse.h"
#include <fstream>
#include <sstream>
#include <algorithm>
#include <chrono>

namespace nkentseu {
    maDemo::maDemo(const ApplicationProperties& props) : Application(props){}

    void maDemo::Setup(){
        SetWindowTitle("ma Demo");
        SetWindowSize(800,600);

        position = GetMousePosition();

    }

    void maDemo::Update(float deltaTime){

        math::Vector2 target = GetMousePosition();
       
        position = position +(target-position)*speed*deltaTime;
        if(nkentseu::events::Keyboard::IsKeyDown(nkentseu::events::KeyCode::Space)){
            position = position +(target+position)*speed*deltaTime;
        }else if (nkentseu::events::Mouse::IsButtonPressed(nkentseu::events::MouseButton::Left)) {
            
        }
    
    }

    void maDemo::Draw(){
        Background(graphics::Color(0,0,0,255));
        Fill(graphics::Color(255, 0, 0, 255));
        Circle(position, rayon);
    }

} 