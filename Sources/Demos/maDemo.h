#ifndef CA0AAD46_FB39_4EA3_8E00_3D8D56ED44AC
#define CA0AAD46_FB39_4EA3_8E00_3D8D56ED44AC
#pragma once
#include "Core/Application.h"
#include "Core/Math/Vector2.h"
#include "Core/Math/Random.h"
#include "Graphics/Color.h"
#include <vector>
#include <random>
#include <string>

namespace nkentseu {
    class maDemo: public Application{
        public:
            maDemo(const ApplicationProperties& props);

        protected:
           void Setup() override;
           void Update(float deltaTime) override;
           void Draw() override;

        private:
          math::Vector2 position;   
          float speed = 4.0f;
          float rayon = 20.0f;
          struct Goutte{
            math::Vector2 Pos;
            math::Vector2 Vitesse;
            float Rayon;
            graphics::Color couleur;
            float life;
          };
          
          
    };
}

#endif /* CA0AAD46_FB39_4EA3_8E00_3D8D56ED44AC */
