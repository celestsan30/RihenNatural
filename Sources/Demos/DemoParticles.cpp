#include "DemoParticles.h"
#include "Core/Log.h"
#include "Core/Math/Random.h"


#include <fstream>
#include <sstream>
#include <algorithm>
#include <chrono>

namespace nkentseu {

    // FireProperties methods

    // DemoParticles methods

    void DemoParticles::Setup() {
       Walker.push_back(math::Vector2(10,10));

    }

    void DemoParticles::Update(float deltaTime) {
       Walker[0] += math::Vector2(math::Random::Range <int>(-1,1),math::Random::Range <int>(-1,1));   
      }

    void DemoParticles::Draw() {
         Background(graphics::Color::White);
         Fill(graphics::Color::White);
         Stroke(graphics::Color(240,134,80));

         int Largeur = GetWindowWidth();
         int Hauteur = GetWindowHeight();

         int Size = 10;
         //int col = Largeur/Size;
         //int line = Hauteur/Size;

         for(int i=0; i<=Largeur ; i+=10){
            for(int j=0; j<=Hauteur; j+=10){
               math::Vector2 position(i,j);
               Rect(position,Size);
            }
         }

       Fill(graphics::Color::Red);
       for(auto walk:Walker){
         Rect(math::Vector2(walk.x*Size,walk.y*Size),math::Vector2(Size,Size));
       }

       
    }
     DemoParticles::DemoParticles(const ApplicationProperties& props)  {
        
    }


    

} // namespace nkentseu