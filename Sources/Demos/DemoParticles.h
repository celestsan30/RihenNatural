#pragma once
#include "Core/Application.h"
#include "Core/Math/Vector2.h"
#include "Graphics/Color.h"
#include <vector>
#include <random>
#include <string>

namespace nkentseu {

    class DemoParticles : public Application {
    

        public:
            DemoParticles(const ApplicationProperties& props);

        protected:
            void Setup() override;
            void Update(float deltaTime) override;
            void Draw() override;
        private:
            std::vector<math::Vector2> Walker;

            
        
           
    };

} // namespace nkentseu