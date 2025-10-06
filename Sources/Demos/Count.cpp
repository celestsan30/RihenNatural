#include"Count.h"

namespace nkentseu { 
    Count::Count(const ApplicationProperties& props) : Application(props) {} 
     
    void Count::Setup() {
       this->position.x = 100.0f;
       this->position.y = (GetWindowHeight()/ 2.0f);
      
    }
    void Count::Update(float deltaTime) {
        position.y += gravity*deltaTime*50 ;
        float friction = 20.0;
        if (position.y >= GetWindowHeight() + r)
        {
            position.y -= friction * 20*50;
        }
    }
    void Count::Draw() {
        Fill(graphics::Color::White);
        Circle(this->position,r);
    }
         
 }