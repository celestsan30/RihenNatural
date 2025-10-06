#include "DemoRandomWalk.h" 
#include <vector>
namespace nkentseu { 
    DemoRandomWalk::DemoRandomWalk(const ApplicationProperties& props)  
        : Application(props) {} 
     
    void DemoRandomWalk::Setup() { 
        position = math::Vector2(GetWindowWidth() / 2.0f, GetWindowHeight() / 
2.0f); 
        Background(graphics::Color::White); 
    } 

    void DemoRandomWalk::Update(float deltaTime) {}
     

     
    void DemoRandomWalk::Draw() { 
        // Dessiner le marcheur 
        Fill(graphics::Color::Black); 
        NoStroke(); 
        Circle(position, 4.0f); 
        /* 
        // Prendre un pas aléatoire 
        int choice = math::Random::Range(0, 3); 
         
        if (choice == 0) { 
            position.x++; 
        } else if (choice == 1) { 
            position.x--; 
        } else if (choice == 2) { 
            position.y++; 
        } else { 
            position.y--; 
        } */
       //Prendre un pas aleatoire
            int choice = math::Random::Range(0,3);
            if (choice == 0){
                    position.x++;
            }   else if(choice == 1){
                    position.x--;
            }   else if (choice ==2){
                    position.y++;
            }  else if (choice ==3){
                    position.y--;
            }   else if (choice ==4){
                    position.x++;
                    position.y++;
            }else if (choice ==5){
                position.x++;
                 position.y--;
            }else if (choice ==6){
                position.x--; 
                position.y++;
            } else if (choice ==7){
                position.x--; 
                position.y--;
            }
         
     // Position de la souris
         math:: Vector2 souris;
     
         // structure pour stocker la position de la souris
         this->position.x = 0;
          this->position.y = 0;
         
         int x = 0, y = 0; // position de départ de ton "marcheur"

    while (true) {
        // Lire la position de la souris
       

        // Déplacer le marcheur vers la souris
        if (x <  this->position.x) x++;
        else if (x > position.x) x--;

        if (y < position.y) y++;
        else if (y > position.y) y--;

        // Affichage console
        std::cout << "Souris (" << position.x << "," << position.y<< ")"
                  << " -> Marcheur (" << x << "," << y << ")\r";

        
    }


           
            
        // Garder dans les limites de l'écran 
        position.x = std::max(0.0f, std::min(position.x, (float)GetWindowWidth())); 
        position.y = std::max(0.0f, std::min(position.y, (float)GetWindowHeight())); 
    } 
} 

 

 