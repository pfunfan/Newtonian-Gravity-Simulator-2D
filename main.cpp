#include "raylib.h"
#include "Fisica.h"
#include <vector>

int main(){
	const int screenWidth = 800;
	const int screenHeight = 600;

	CuerpoCentral cuerpoCentral = {{400, 300}, 1000.0};
	Particula particula = {{500, 300}, {0, 3.16}, 1.0};
	std::vector<Vector2D> trayectoria;

	InitWindow(screenWidth, screenHeight, "Newtonian Gravity Simulator 2D");
	SetTargetFPS(60);

	while(!WindowShouldClose()){
		float dt = GetFrameTime() * 10;
		actualizarVelocidad(particula, cuerpoCentral, dt);
		actualizarPosicion(particula, dt);
		trayectoria.push_back(particula.posicion);
		if(trayectoria.size() > 500){
			trayectoria.erase(trayectoria.begin());
		}
		BeginDrawing();
			ClearBackground(DARKGRAY);
			for(size_t i = 0; i + 1 < trayectoria.size(); i++){
				Vector2 inicio = {
					static_cast<float>(trayectoria[i].x),
					static_cast<float>(trayectoria[i].y)
				};
				Vector2 puntoFinal = {
					static_cast<float>(trayectoria[i + 1].x),
					static_cast<float>(trayectoria[i + 1].y)
				};

				DrawLineV(inicio, puntoFinal, WHITE);
			}
			DrawCircle(cuerpoCentral.posicion.x, cuerpoCentral.posicion.y, 50, BLACK);
			DrawCircle(particula.posicion.x, particula.posicion.y, 10, WHITE);
		EndDrawing();
	}

	CloseWindow();

	return 0;
}
