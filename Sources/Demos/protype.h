#ifndef C769CDD6_7D98_452B_8993_0E80728F4F32
#define C769CDD6_7D98_452B_8993_0E80728F4F32
#pragma once
#include "Core/Application.h"
#include "Core/Events/Keyboard.h"
#include "Core/Events/Mouse.h"
#include "Core/Math/Vector2.h"
#include "Core/Math/Random.h"
#include "Graphics/Color.h"
#include <vector>
#include <random>
#include <string>

namespace nkentseu {
    class protype: public Application{
        public:
            protype(const ApplicationProperties& props);

        protected:
           void Setup() override;
           void Update(float deltaTime) override;
           void Draw() override;

        private:
          math::Vector2 position;   
          math::Vector2 mesure;
          float speed = 4.0f;
          
          
    };
}


#endif /* C769CDD6_7D98_452B_8993_0E80728F4F32 */
