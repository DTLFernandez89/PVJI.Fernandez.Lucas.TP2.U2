#include "enemies.h"


Enemies::Enemies() {

    for (int i = 0; i < 6; i++) activoEnPiso[i] = nullptr;

    texVerde = LoadTexture("archives/pngs/shell_verde.png");
    texAzul = LoadTexture("archives/pngs/shell_azul.png");
    texRojo = LoadTexture("archives/pngs/shell_rojo.png");
    texAmarillo = LoadTexture("archives/pngs/shell_amarillo.png");

   
    for (int i = 0; i < 3; i++) {


        colas[i].push({ "verde" });
        colas[i].push({ "azul" });
        colas[i].push({ "rojo" });
        colas[i].push({ "amarillo" });


        pilas[i].push({ "amarillo" });
        pilas[i].push({ "rojo" });
        pilas[i].push({ "azul" });
        pilas[i].push({ "verde" });


    }

}


Enemies::~Enemies() {

    for (int i = 0; i < 6; i++) {

        if (activoEnPiso[i]) delete activoEnPiso[i];

    }

    UnloadTexture(texVerde);
    UnloadTexture(texAzul);
    UnloadTexture(texRojo);
    UnloadTexture(texAmarillo);

}


void Enemies::Update() {

    float alturas[] = { 463.0f, 385.0f, 307.0f, 229.0f, 151.0f, 73.0f };

    for (int i = 0; i < 6; i++) {
        
        if (i == 0 || i == 2 || i == 4) {

            if (activoEnPiso[i] == nullptr && !colas[i / 2].empty()) {

                EnemyData d = colas[i / 2].front();

                colas[i / 2].pop();

                activoEnPiso[i] = new EnemigoActivo();
                activoEnPiso[i]->rect = { 120.0f, alturas[i] - 25, 25, 25 }; // Inicia después de la fila
                activoEnPiso[i]->color = d.color;
                activoEnPiso[i]->speed = 4.5f;

            }
            if (activoEnPiso[i]) {

                activoEnPiso[i]->rect.x += activoEnPiso[i]->speed;

                if (activoEnPiso[i]->rect.x > 750) {

                    colas[i / 2].push({ activoEnPiso[i]->color });
                    delete activoEnPiso[i]; activoEnPiso[i] = nullptr;

                }

            }

        }
        else {

            int idx = (i - 1) / 2;

            if (activoEnPiso[i] == nullptr && !pilas[idx].empty()) {

                EnemyData d = pilas[idx].top();

                pilas[idx].pop();

                activoEnPiso[i] = new EnemigoActivo();
                activoEnPiso[i]->rect = { 650.0f, alturas[i] - 25, 25, 25 };
                activoEnPiso[i]->color = d.color;
                activoEnPiso[i]->speed = -3.0f;

            }
            if (activoEnPiso[i]) {

                activoEnPiso[i]->rect.x += activoEnPiso[i]->speed;

                if (activoEnPiso[i]->rect.x < 50) {

                    pilas[idx].push({ activoEnPiso[i]->color });
                    delete activoEnPiso[i]; activoEnPiso[i] = nullptr;

                }

            }

        }

    }

}


void Enemies::Draw() {

    float alturas[] = { 463.0f, 385.0f, 307.0f, 229.0f, 151.0f, 73.0f };

    for (int i = 0; i < 6; i++) {

        if (activoEnPiso[i]) {

            DrawTexture(GetTextureByColor(activoEnPiso[i]->color), (int)activoEnPiso[i]->rect.x, (int)activoEnPiso[i]->rect.y, WHITE);

        }

        if (i == 0 || i == 2 || i == 4) {

            std::queue<EnemyData> temp = colas[i / 2];

            int offset = 0;

            while (!temp.empty()) {

                DrawTexture(GetTextureByColor(temp.front().color), 10 + offset, (int)alturas[i] - 25, WHITE);
                temp.pop(); offset += 30;

            }

        }
        else {

            std::stack<EnemyData> temp = pilas[(i - 1) / 2];
            int offset = 0;

            while (!temp.empty()) {

                DrawTexture(GetTextureByColor(temp.top().color), 750 - offset, (int)alturas[i] - 25, WHITE);
                temp.pop(); offset += 30;

            }

        }

    }

}


Texture2D Enemies::GetTextureByColor(std::string color) {


    if (color == "verde") return texVerde;
    if (color == "azul") return texAzul;
    if (color == "amarillo") return texAmarillo;

    return texRojo;

}


Rectangle Enemies::GetRectEnemigoPiso(int piso) {

   
    if (piso >= 0 && piso < 6 && activoEnPiso[piso] != nullptr) {


        return activoEnPiso[piso]->rect;


    }
  

    return { 0, 0, 0, 0 };


}


