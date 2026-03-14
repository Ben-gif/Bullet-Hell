#define CHARSET "./bitmaps/cs8x8.bmp"				// set of chars
#define PLAYER "./bitmaps/tank.bmp"					// player model
#define PLAYER_RIGHT "./bitmaps/tankRight.bmp"		// player model turned right
#define PLAYER_LEFT "./bitmaps/tankLeft.bmp"		// player model turned left
#define ENEMY_1 "./bitmaps/panzer1.bmp"				// first enemy
#define ENEMY_1_LEFT "./bitmaps/panzer1Left.bmp"	// first enemy turned left
#define ENEMY_1_RIGHT "./bitmaps/panzer1Right.bmp"	// first enemy turned right
#define ENEMY_2 "./bitmaps/panzer2.bmp"				// second enemy
#define ENEMY_3 "./bitmaps/panzer3.bmp"				// third enemy
#define PARTICLE_1 "./bitmaps/particle1.bmp"		// bullet
#define PARTICLE_2 "./bitmaps/particle2.bmp"		// bigger bullet
#define PARTICLE_3 "./bitmaps/theBullet.bmp"		// fragmentation bullet
#define STAGE_1 "./bitmaps/map.bmp"					// first stage
#define STAGE_2 "./bitmaps/map2.bmp"				// second stage
#define STAGE_3 "./bitmaps/map3.bmp"				// third stage
#define EXPLOSION "./bitmaps/explosion.bmp"			// explosion model
#define PLAYER_BULLET "./bitmaps/playerBullet.bmp"	// bullet of the player
#define HEALTH_BOX "./bitmaps/healthBox.bmp"		// model of health pickup
#define FIRST_BULLETS 30			// amount of bullets for first enemy
#define SECOND_BULLETS 200			// amount of bullets for second enemy
#define THIRD_BULLETS 10			// amount of bullets for third enemy
#define FIRST_ENEMY_LIFE 10			// lifes of first enemy
#define SECOND_ENEMY_LIFE 20		// lifes of second enemy
#define THIRD_ENEMY_LIFE 35			// lifes of third enemy
#define PLAYERS_LIFE 3				// amount of players lifes
#define PI 3.14159265359			// PI value used for creating circular patterns
#define SCREEN_WIDTH 2000			// width of the entire stage
#define SCREEN_HEIGHT 2000			// height of the entire stage
#define VISIBLE_WIDTH 1000			// width visible by player
#define VISIBLE_HEIGHT 1000			// height visible by player
#define INVICIBILITY_TIME 3.0		// amount of time during wich player is immune
#define HEALTH_BAR 100				// width of entire health bar
#define BOUNDRY_FOR_PLAYER 100		// distance from each end of the stage - player cannot go any further
#define SCORE_FOR_HIT 100			// points for each succesful player hit
#define SCORE_LOSE 75				// points lost by each hit from enemy
#define SCORE_FOR_PICKUP 20			// aditional score for health pickup
#define ZERO 0
#define ONE 1
#define A_GRADE 'A'					//
#define B_GRADE 'B'					//
#define C_GRADE 'C'					// Grades given to a player for a certain
#define D_GRADE 'D'					// amount of score
#define E_GRADE 'E'					//
#define F_GRADE 'F'					//
#define PLAYER_SPEED 1.5			// speed wich player moves each direction
#define CHAR_AMOUNT 128				// size of 'text' array
#define EXPLOSION_DURATION 1.0		// how long explosion lasts
#define PAUSES_BIGGER_BULLET 5.0	// makes bigger bullet more rare 
#define PAUSES_FRAGMENT_BULLET 6.0  // makes fragment bullet more rare
#define FRAGMENTAL_SPEED 1.0		// how fast fragmental bullet moves
#define AWAIT_DANGER_PICKUP 10.0    // period between last pickup and danger
#define THIRD_PARTICLE_SPEED 1.2    // speed of third enemies bullets
#define SECOND_PARTICLE_SPEED 0.15  // speed of second enemies bullets
#define FIRST_PARTICLE_SPEED 500.0  // speed of first enemies bullets 
#define NORMAL_BULLET_HITBOX 10		// size of enemy bullets hitbox
#define GREATER_BULLET_HITBOX 15    // size of greater bullets hitbox
#define GREATER_BULLET_SPEED 2.0	// speed of greater bullet
#define PLAYER_BULLET_HITBOX 20		// size of player bullets hitbox
#define PLAYER_BULLET_SPEED 3.0		// speed of player bullet
#define HEALTH_BOX_RADIUS 20		// rangeof health box pickup
#define FIRST_ENEMY_SPEED 0.75		// speed of first enemy
#define MULTIPLIER_RAISE 0.1		// raise of the multiplier per streak
#define START_FIRST_ENEMY 2			//determines from wich side of the screen will first enemy appear

#include <stdio.h>
#include <string.h>

extern "C" {
#include"./SDL2-2.0.10/include/SDL.h"
#include"./SDL2-2.0.10/include/SDL_main.h"
}

#ifdef __cplusplus
extern "C"
#endif

typedef struct bullet {
	double X;			// bullets current X coordinate
	double Y;			// bullets current Y coordinate
	double dX;			// bullets start X cordinate
	double dY;			// bullets start Y cordinate
	double angleX;		// optional angle for X
	double angleY;		// optional angle for Y
	double direction;	//current movment in certain direction changing in time
}bullet;

void DrawRectangle(SDL_Surface* screen, int x, int y, int l, int k, Uint32 outlineColor, Uint32 fillColor);
void DrawLine(SDL_Surface* screen, int x, int y, int l, int dx, int dy, Uint32 color);
void DrawPixel(SDL_Surface* surface, int x, int y, Uint32 color);
void DrawString(SDL_Surface* screen, int x, int y, const char* text, SDL_Surface* charset);
void DrawSurface(SDL_Surface* screen, SDL_Surface* sprite, int x, int y);
void firstEnemy(SDL_Surface* screen, double* patternX, double* patternY, double* enemyDistance, double* startingPosition, SDL_Surface* particle, SDL_Surface* particle2, SDL_Surface* panzer1, bullet* bullets, double* delta, double X, double Y, int* lifes, double* breakTime, int* enemiesHits);
void firstParticle(SDL_Surface* screen, double* patternX, double* patternY, SDL_Surface* particle, bullet* bullets, double* delta, double X, double Y, int* lifes, double* breakTime, int* enemiesHits);
void secondParticle(SDL_Surface* screen, double enemyX, double enemyY, SDL_Surface* particle, bullet* bullets, double* delta, double X, double Y, int* lifes, double* breakTime, int* enemiesHits);
void secondEnemy(SDL_Surface* screen, double* patternX, double* patternY, SDL_Surface* particle, SDL_Surface* particle2, SDL_Surface* panzer2, bullet* bullets, double* delta, double X, double Y, int* lifes, double* breakTime, int* enemiesHits);
void thirdEnemy(SDL_Surface* screen, double* patternX, double* patternY, double positionX, double positionY, SDL_Surface* particle1, SDL_Surface* particle2, SDL_Surface* theBullet, SDL_Surface* panzer3, bullet* anotherBullets, bullet* bullets, double* delta, double X, double Y, int* lifes, double* breakTime, int* enemiesHits);
void thirdParticle(SDL_Surface* screen, double enemyX, double enemyY, double positionX, double positionY, SDL_Surface* particle, bullet* bullets, double* delta, double X, double Y, int* lifes, double* breakTime, int* enemiesHits);
int vectorX(int i, bool status);
int vectorY(int i, bool status);
int vectorZ(int i);
void camMovment(SDL_Rect* camera, double* positionX, double* positionY);
void danger(SDL_Surface* screen, double X, double Y, int colorfill, int coloroutline, double *delta, int *lifes, double *dangerTime, double* breakTime, int* enemiesHits);
int greaterBullet(SDL_Surface* screen, double* patternX, double* patternY, SDL_Surface* particle2, double* delta, double X, double Y, int* life, double* breakTime, int* enemiesHits);
int fragmentalBullet(SDL_Surface* screen, double* patternX, double* patternY, SDL_Surface* theBullet, SDL_Surface* particle1, bullet* bullets, double* delta, double X, double Y, int* lifes, double* breakTime, int* enemiesHits);
void attack(int* shoot, double X, double Y, double* delta, SDL_Surface* playerBullet, SDL_Surface* screen, double enemyX, double enemyY, int* enemyLife, int*playerHits);
void generateBox(double* X, double* Y);
void wichGrade(int score, char* grade);
void playerBounds(double* positionX, double* positionY);
void allTime(double* worldTime, double* dangerTime, double* breakTime, double* healthWait, double delta);
void resetBullets(bullet* bullets, bullet* secondBullet, bullet* thirdBullet);
void setColorKeys(SDL_Surface* explosion, SDL_Surface* tankLeft, SDL_Surface* tankRight, SDL_Surface* tank, SDL_Surface* charset, SDL_Surface* panzer2, SDL_Surface* particle1, SDL_Surface* particle2, SDL_Surface* theBullet, SDL_Surface* panzer3);
void menu(SDL_Surface* screen, SDL_Rect camera, int czerwony, char* text, SDL_Surface* charset);
void explosionAnimaiton(SDL_Surface* screen, SDL_Surface* explosion, double firstPatternX, double firstPatternY, double secondPatternX, double secondPatternY, double thirdPatternX, double thirdPatternY, int lvl, double explosionDuration);
void eventOcuring(SDL_Event event, int* quit, int playerLifes, int* reset, int* shoot, double* speedX, double* speedY, int* win, int* choice, SDL_Surface* tank, SDL_Surface* tankLeft, SDL_Surface* tankRight);
void update(SDL_Renderer* renderer, SDL_Texture* scrtex, SDL_Surface* screen, SDL_Rect camera);
void stage(int firstEnemyLife, int secondEnemyLife, int thirdEnemyLife, SDL_Surface* screen, SDL_Surface* background1, SDL_Surface* background2, SDL_Surface* background3);
void playerMovment(double* distanceX, double* distanceY, double* positionX, double* positionY, double speedX, double speedY, double delta);
void crateHealthBox(SDL_Surface* screen, SDL_Surface* healthBox, double *boxX, double *boxY, double positionX, double positionY, int* playerLifes, double* healthPoints, double* healthWait);
void gameOver(double* dangerTime, double* healthWait, double* explosionDuration, double delta, SDL_Surface* screen, SDL_Surface* explosion, double positionX, double positionY, SDL_Rect camera, int czerwony, int niebieski, char* text, SDL_Surface* charset);
void victory(double* dangerTime, double* healthWait, int* win, double* explosionDuration, double delta, SDL_Surface* screen, SDL_Surface* explosion, double firstPatternX, double firstPatternY, double secondPatternX, double secondPatternY, double thirdPatternX, double thirdPatternY, int lvl, int czerwony, int niebieski, SDL_Rect camera, int score, char grade, char* text, SDL_Surface* charset);

int main(int argc, char** argv) {
	int t1, t2, quit, frames, rc, reset, check, playerLifes, shoot, firstEnemyLife, secondEnemyLife, thirdEnemyLife, playerHits, enemiesHits, choice, mouseX, mouseY, score, hitsInRow, temp, win, lvl;
	double delta, worldTime, fpsTimer, fps, distanceX, distanceY, speedX, speedY, positionX, positionY, firstPatternX, firstPatternY, thirdPatternX, thirdPatternY, dangerTime, breakTime, multiplier;
	double firstEnemyDistance, secondParticleDistance, startingPosition, visibleX, visibleY, secondPatternX, secondPatternY, secondEnemyDistance;
	double healthWait, boxX, boxY, healthPoints, explosionDuration, gradeDuration;
	char grade, tmpGrade;
	SDL_Event event;
	SDL_Surface* background1, *background2, *background3, * screen, * charset, * tank, * healthBox, * tankLeft, * tankRight, * particle1, * particle2, * playerBullet, * theBullet;
	SDL_Surface* panzer1, * panzer2, *panzer3, *explosion;
	SDL_Texture* scrtex;
	SDL_Window* window;
	SDL_Renderer* renderer;
	SDL_Rect camera = { ZERO, ZERO, VISIBLE_WIDTH, VISIBLE_HEIGHT };
	bullet thirdBullet[THIRD_BULLETS], secondBullet[SECOND_BULLETS], bullets[FIRST_BULLETS];

	printf("wyjscie printfa trafia do tego okienka\n");
	printf("printf output goes here\n");

	if (SDL_Init(SDL_INIT_EVERYTHING) != ZERO) {
		SDL_Quit();
		printf("SDL_Init error: %s\n", SDL_GetError());
		return ONE;
	}

	rc = SDL_CreateWindowAndRenderer(VISIBLE_WIDTH, VISIBLE_HEIGHT, ZERO,
		&window, &renderer);

	if (rc != ZERO) {
		SDL_Quit();
		printf("SDL_CreateWindowAndRenderer error: %s\n", SDL_GetError());
		return ONE;
	};

	SDL_SetHint(SDL_HINT_RENDER_SCALE_QUALITY, "linear");
	SDL_RenderSetLogicalSize(renderer, VISIBLE_WIDTH, VISIBLE_HEIGHT);
	SDL_SetRenderDrawColor(renderer, ZERO, ZERO, ZERO, 255);
	SDL_SetWindowTitle(window, "Bullet Hell");

	screen = SDL_CreateRGBSurface(0, SCREEN_WIDTH, SCREEN_HEIGHT, 32,
		0x00FF0000, 0x0000FF00, 0x000000FF, 0xFF000000);

	scrtex = SDL_CreateTexture(renderer, SDL_PIXELFORMAT_ARGB8888,
		SDL_TEXTUREACCESS_STREAMING,
		SCREEN_WIDTH, SCREEN_HEIGHT);

	charset = SDL_LoadBMP(CHARSET);
	tank = SDL_LoadBMP(PLAYER);
	tankLeft = SDL_LoadBMP(PLAYER_LEFT);
	tankRight = SDL_LoadBMP(PLAYER_RIGHT);
	panzer1 = SDL_LoadBMP(ENEMY_1);
	panzer2 = SDL_LoadBMP(ENEMY_2);
	panzer3 = SDL_LoadBMP(ENEMY_3);
	particle1 = SDL_LoadBMP(PARTICLE_1);
	particle2 = SDL_LoadBMP(PARTICLE_2);
	theBullet = SDL_LoadBMP(PARTICLE_3);
	background1 = SDL_LoadBMP(STAGE_1);
	background2 = SDL_LoadBMP(STAGE_2);
	background3 = SDL_LoadBMP(STAGE_3);
	playerBullet = SDL_LoadBMP(PLAYER_BULLET);
	healthBox = SDL_LoadBMP(HEALTH_BOX);
	explosion = SDL_LoadBMP(EXPLOSION);

	setColorKeys(explosion, tankLeft, tankRight, theBullet, particle1, particle2, panzer2, panzer3, tank, charset);

	char text[CHAR_AMOUNT];
	int czarny = SDL_MapRGB(screen->format, 0x00, 0x00, 0x00);
	int zielony = SDL_MapRGB(screen->format, 0x00, 0xFF, 0x00);
	int czerwony = SDL_MapRGB(screen->format, 0xFF, 0x00, 0x00);
	int niebieski = SDL_MapRGB(screen->format, 0x11, 0x11, 0xCC);

	t1 = SDL_GetTicks();

	quit = ZERO;
	choice = ZERO;
	reset = ZERO;

	while (!quit) {
		tmpGrade = F_GRADE;
		explosionDuration = ZERO, gradeDuration = ZERO, lvl = ZERO, healthWait = ZERO, frames = ZERO, fpsTimer = ZERO;
		fps = ZERO, worldTime = ZERO, firstEnemyDistance = ZERO;
		firstPatternX = ZERO, secondPatternX = ZERO, thirdPatternX = ZERO, distanceX = ZERO, speedX = ZERO;
		firstPatternY = ZERO, secondPatternY = ZERO, thirdPatternY = ZERO, distanceY = ZERO, speedY = ZERO;
		camera.x = ZERO, camera.y = ZERO, playerHits = ZERO, enemiesHits = ZERO, hitsInRow = ZERO;
		check = ZERO, dangerTime = ZERO, playerLifes = PLAYERS_LIFE, breakTime = ZERO, shoot = ZERO;
		startingPosition = START_FIRST_ENEMY;
		score = ZERO, multiplier = ONE, temp = ZERO, win = ZERO, boxX = ZERO, boxY = ZERO, healthPoints = ZERO;
		generateBox(&boxX, &boxY);

		if (reset == ZERO) {
			firstEnemyLife = FIRST_ENEMY_LIFE, secondEnemyLife = SECOND_ENEMY_LIFE, thirdEnemyLife = THIRD_ENEMY_LIFE;
		}
		else {
			reset = ZERO;
			if (firstEnemyLife == ZERO && secondEnemyLife == ZERO && thirdEnemyLife != ZERO) thirdEnemyLife = THIRD_ENEMY_LIFE;
			else if (firstEnemyLife == ZERO && secondEnemyLife != ZERO && thirdEnemyLife == ZERO) secondEnemyLife = SECOND_ENEMY_LIFE;
			else if (firstEnemyLife != ZERO && secondEnemyLife == ZERO && thirdEnemyLife == ZERO) firstEnemyLife = FIRST_ENEMY_LIFE;
		}

		resetBullets(bullets, secondBullet, thirdBullet);

		SDL_FillRect(screen, NULL, czarny);

		menu(screen, camera, czerwony, text, charset);
		SDL_ShowCursor(SDL_ENABLE);
		SDL_PumpEvents();
		SDL_GetMouseState(&mouseX, &mouseY);
		SDL_PollEvent(&event);

		if (event.type == SDL_MOUSEBUTTONDOWN) {
			if (mouseX > camera.w / 4 && mouseX < camera.w / 4 + camera.w / 2 && mouseY > camera.h / 4 && mouseY < camera.h / 4 + 50) choice = ONE, secondEnemyLife = ZERO, thirdEnemyLife = ZERO, lvl = ONE;
			else if (mouseX > camera.w / 4 && mouseX < camera.w / 4 + camera.w / 2 && mouseY > camera.h / 2 && mouseY < camera.h / 2 + 50) choice = ONE, firstEnemyLife = ZERO, thirdEnemyLife= ZERO, lvl = 2;
			else if (mouseX > camera.w / 4 && mouseX < camera.w / 4 + camera.w / 2 && mouseY >  camera.h - camera.h / 4 && mouseY < camera.h - camera.h / 4 + 50) choice = ONE, firstEnemyLife = ZERO, secondEnemyLife = ZERO, lvl = 3;
		}
		else if (event.type == SDL_KEYDOWN) {
			if (event.key.keysym.sym == SDLK_ESCAPE) quit = ONE;
		}

		if (choice == ONE) {
			while (!check) {
				SDL_ShowCursor(SDL_DISABLE);
				t2 = SDL_GetTicks();

				delta = (t2 - t1) * 0.001;
				t1 = t2;

				if (breakTime > INVICIBILITY_TIME) {
					hitsInRow = playerHits;
					if (hitsInRow % 3 == ZERO && temp != hitsInRow) {
						multiplier += MULTIPLIER_RAISE;
						temp = hitsInRow;
					}
				}
				else if (breakTime == ZERO) {
					multiplier = ONE;
				}

				allTime(&worldTime, &dangerTime, &breakTime, &healthWait, delta);

				score = playerHits * SCORE_FOR_HIT * multiplier - enemiesHits * SCORE_LOSE + healthPoints*SCORE_FOR_PICKUP;

				firstEnemyDistance += FIRST_ENEMY_SPEED * delta;

				playerMovment(&distanceX, &distanceY, &positionX, &positionY, speedX, speedY, delta);
				playerBounds(&positionX, &positionY);

				camMovment(&camera, &positionX, &positionY);

				SDL_FillRect(screen, NULL, czarny);
				stage(firstEnemyLife, secondEnemyLife, thirdEnemyLife, screen, background1, background2, background3);

				if (dangerTime > AWAIT_DANGER_PICKUP) {
					danger(screen, positionX, positionY, czerwony, czerwony, &delta, &playerLifes, &dangerTime, &breakTime, &enemiesHits);
				}

				if (healthWait > AWAIT_DANGER_PICKUP) {
					crateHealthBox(screen, healthBox, &boxX, &boxY, positionX, positionY, &playerLifes, &healthPoints, &healthWait);
				}

				if (playerLifes != ZERO) {
					DrawRectangle(screen, positionX - HEALTH_BAR / 2, positionY + 30, HEALTH_BAR / PLAYERS_LIFE * playerLifes, 10, czerwony, zielony);
					DrawSurface(screen, tank, positionX, positionY);
				}

				if (playerLifes == ZERO) {
					gameOver(&dangerTime, &healthWait, &explosionDuration, delta, screen, explosion, positionX, positionY, camera, czerwony, niebieski, text, charset);
				}

				if (firstEnemyLife != ZERO && playerLifes != ZERO) {
					DrawRectangle(screen, firstPatternX - HEALTH_BAR / 2, firstPatternY - 30, HEALTH_BAR / FIRST_ENEMY_LIFE * firstEnemyLife, 10, czerwony, zielony);
					firstEnemy(screen, &(firstPatternX), &(firstPatternY), &(firstEnemyDistance), &(startingPosition), particle1, particle2, panzer1, bullets, &delta, positionX, positionY, &playerLifes, &breakTime, &enemiesHits);

					attack(&shoot, positionX, positionY, &delta, playerBullet, screen, firstPatternX, firstPatternY, &firstEnemyLife, &playerHits);
					wichGrade(score, &grade);
				} 
				if (secondEnemyLife != ZERO && playerLifes != ZERO) {
					DrawRectangle(screen, secondPatternX - HEALTH_BAR / 2, secondPatternY - 30, HEALTH_BAR / SECOND_ENEMY_LIFE * secondEnemyLife, 10, czerwony, zielony);
					secondEnemy(screen, &(secondPatternX), &(secondPatternY), particle1, particle2, panzer2, secondBullet, &delta, positionX, positionY, &playerLifes, &breakTime, &enemiesHits);

					attack(&shoot, positionX, positionY, &delta, playerBullet, screen, secondPatternX, secondPatternY, &secondEnemyLife, &playerHits);
					wichGrade(score, &grade);
				}
				if (thirdEnemyLife != ZERO && playerLifes != ZERO) {
					DrawRectangle(screen, thirdPatternX - HEALTH_BAR / 3, thirdPatternY - 80, HEALTH_BAR / THIRD_ENEMY_LIFE * thirdEnemyLife, 10, czerwony, zielony);
					thirdEnemy(screen, &(thirdPatternX), &(thirdPatternY), positionX, positionY, particle1, particle2, theBullet, panzer3, bullets, thirdBullet, &delta, positionX, positionY, &playerLifes, &breakTime, &enemiesHits);

					attack(&shoot, positionX, positionY, &delta, playerBullet, screen, thirdPatternX, thirdPatternY, &thirdEnemyLife, &playerHits);
					wichGrade(score, &grade);
				}

				if (thirdEnemyLife == ZERO && firstEnemyLife == ZERO && secondEnemyLife == ZERO && playerLifes != ZERO) {
					victory(&dangerTime, &healthWait, &win, &explosionDuration, delta, screen, explosion, firstPatternX, firstPatternY, secondPatternX, secondPatternY, thirdPatternX, thirdPatternY, lvl, czerwony, niebieski, camera, score, grade, text, charset);
				}

				fpsTimer += delta;
				if (fpsTimer > 0.5) {
					fps = frames * 2;
					frames = ZERO;
					fpsTimer -= 0.5;
				};

				DrawRectangle(screen, camera.x, camera.y, camera.w, 56, czerwony, niebieski);

				if(tmpGrade != grade){
					gradeDuration += delta;
					DrawRectangle(screen, camera.x + camera.w / 2 - 38, camera.y + 40, 12, 12, czerwony, czarny);
					if (gradeDuration > 0.75) {
						gradeDuration = ZERO;
						tmpGrade = grade;
					}
				}

				sprintf(text, "Bullet Hell Duration = %.1lf s  %.0lf frames / s", worldTime, fps);
				DrawString(screen, camera.x + camera.w / 2 - strlen(text) * 8 / 2, camera.y + 10, text, charset);

				sprintf(text, "Esc - Exit, \032 - Left, \033 - Rigth, \30 - Up, \31 - Down, \156 - New Game");
				DrawString(screen, camera.x + camera.w / 2 - strlen(text) * 8 / 2, camera.y + 26, text, charset);

				sprintf(text, "%.1lc - grade", grade);
				DrawString(screen, camera.x + camera.w / 2 - strlen(text) * 8 / 2, camera.y + 42, text, charset);

				update(renderer, scrtex, screen, camera);

				while (SDL_PollEvent(&event)) {
					eventOcuring(event, &quit, playerLifes, &reset, &shoot, &speedX, &speedY, &win, &choice, tank, tankLeft, tankRight);
				};

				if (quit != ZERO || reset != ZERO || choice != ONE) {
					check = ONE;
				}

				frames++;
			};
		};

		update(renderer, scrtex, screen, camera);
	};

	//freeing all surfaces
	SDL_FreeSurface(charset);
	SDL_FreeSurface(screen);
	SDL_DestroyTexture(scrtex);
	SDL_DestroyRenderer(renderer);
	SDL_DestroyWindow(window);
	
	SDL_Quit();
	return ZERO;
};

// creates first enemy
void firstEnemy(SDL_Surface* screen, double* patternX, double* patternY, double* enemyDistance, double* startingPosition, SDL_Surface* particle, SDL_Surface* particle2, SDL_Surface* panzer1, bullet* bullets, double* delta, double X, double Y, int * lifes, double *breakTime, int *enemiesHits) {
	static double firstTime = ZERO, secondTime = ZERO;
	int firstCheck = ONE;

	
	*patternX = SCREEN_WIDTH / *startingPosition + sin(*enemyDistance/2) * SCREEN_HEIGHT / 3;
	*patternY = 30 + *enemyDistance * SCREEN_HEIGHT / 10;

	if (sin(*enemyDistance / 2) > sin(*enemyDistance / 2-ONE)) {
		panzer1 = SDL_LoadBMP(ENEMY_1_LEFT);
		SDL_SetColorKey(panzer1, true, 0x000000);
		DrawSurface(screen, panzer1, *patternX, *patternY);
	}
	else if (sin(*enemyDistance / 2) < sin(*enemyDistance / 2-ONE)) {
		panzer1 = SDL_LoadBMP(ENEMY_1_RIGHT);
		SDL_SetColorKey(panzer1, true, 0x000000);
		DrawSurface(screen, panzer1, *patternX, *patternY);
	}

	if (*patternY > SCREEN_HEIGHT) {
		*enemyDistance = ONE;
	}

	for (int i = ZERO; i < FIRST_BULLETS; i++) {
		firstParticle(screen, patternX, patternY, particle, bullets, delta, X, Y, lifes, breakTime, enemiesHits);
	}

	firstTime += *delta;

	if (firstTime >= PAUSES_BIGGER_BULLET) {
		firstCheck = greaterBullet(screen, patternX, patternY, particle2, delta, X, Y, lifes, breakTime, enemiesHits);
	}
	if (firstCheck == ZERO) {
		firstTime = ZERO;
	}
}

// creates second enemy
void secondEnemy(SDL_Surface* screen, double* patternX, double* patternY, SDL_Surface* particle, SDL_Surface* particle2, SDL_Surface* panzer2, bullet* bullets, double* delta, double X, double Y, int * lifes, double* breakTime, int* enemiesHits) {
	static double time = ZERO;
	int check = ONE;
	
	*patternX = SCREEN_WIDTH / 2;
	*patternY = SCREEN_HEIGHT / 3;

	DrawSurface(screen, panzer2, *patternX, *patternY);

	for (int i = ZERO; i < SECOND_BULLETS; i++) {
		secondParticle(screen, *patternX, *patternY, particle, bullets, delta, X, Y, lifes, breakTime, enemiesHits);
	}

	time += *delta;

	if (time >= PAUSES_BIGGER_BULLET) {
		check = greaterBullet(screen, patternX, patternY, particle2, delta, X, Y, lifes, breakTime, enemiesHits);
	}
	if (check == ZERO) {
		time = ZERO;
	}
}

// creates third enemy
void thirdEnemy(SDL_Surface* screen, double* patternX, double* patternY, double positionX, double positionY, SDL_Surface* particle1, SDL_Surface* particle2, SDL_Surface *theBullet, SDL_Surface* panzer3, bullet *anotherBullets, bullet* bullets, double* delta, double X, double Y, int* lifes, double* breakTime, int* enemiesHits) {
	static double firstTime = ZERO, secondTime = ZERO;
	int firstCheck = ONE, secondCheck = ONE;

	*patternX = SCREEN_WIDTH / 2;
	*patternY = SCREEN_HEIGHT / 3;

	DrawSurface(screen, panzer3, *patternX, *patternY);

	for (int i = ZERO; i < THIRD_BULLETS; i++) {
		thirdParticle(screen, *patternX, *patternY, positionX, positionY, particle1, bullets, delta, X, Y, lifes, breakTime, enemiesHits);
	}

	firstTime += *delta;
	secondTime += *delta;

	if (firstTime >= PAUSES_BIGGER_BULLET) {
		firstCheck = greaterBullet(screen, patternX, patternY, particle2, delta, X, Y, lifes, breakTime, enemiesHits);
	}
	if (firstCheck == ZERO) {
		firstTime = ZERO;
		firstCheck = ONE;
	}

	if (secondTime >= PAUSES_FRAGMENT_BULLET) {
		secondCheck = fragmentalBullet(screen, patternX, patternY, theBullet, particle1, anotherBullets, delta, X, Y, lifes, breakTime, enemiesHits);
	}
	if (secondCheck == ZERO) {
		secondTime = ZERO;
	}
	if (secondCheck == ONE) {
		for (int i = ZERO; i < FIRST_BULLETS; i++) {
			anotherBullets[i].X = NULL;
		}
	}
}

// creates bullets and pattern for third enemy
void thirdParticle(SDL_Surface* screen, double enemyX, double enemyY, double positionX, double positionY, SDL_Surface* particle, bullet* bullets , double *delta, double X, double Y, int *lifes, double *breakTime, int* enemiesHits) {
	static int i = ZERO;
	static bool status = true;
	static double change = THIRD_PARTICLE_SPEED;
	bool condition1 = false;
	bool condition2 = false;

	if (bullets[i].X == NULL) {
		bullets[i].dX = enemyX;
		bullets[i].dY = enemyY;
		bullets[i].angleX = vectorZ(i);
		bullets[i].direction = ZERO;
		bullets[i].angleY = change;
		change -= 0.1;
	}

	bullets[i].direction += bullets[i].angleY * (*delta);
	if (i % 2 == ZERO) {
		bullets[i].X = bullets[i].dX + SCREEN_WIDTH / 12 * sin(bullets[i].direction * bullets[i].angleX)*4;
	} else if (i % 2 == ONE) {
		bullets[i].X = bullets[i].dX + SCREEN_WIDTH / 12 * cos(bullets[i].direction * bullets[i].angleX)*4;
	}
	bullets[i].Y = bullets[i].dY + SCREEN_HEIGHT / bullets[i].angleX * 4 * bullets[i].direction;
	DrawSurface(screen, particle, bullets[i].X, bullets[i].Y);


	if (*breakTime > INVICIBILITY_TIME && bullets[i].X > X- NORMAL_BULLET_HITBOX && bullets[i].X < X+ NORMAL_BULLET_HITBOX && bullets[i].Y > Y - NORMAL_BULLET_HITBOX && bullets[i].Y < Y + NORMAL_BULLET_HITBOX) {
		*lifes -= ONE;
		*enemiesHits += ONE;
		*breakTime = ZERO;
	}
	if ((bullets[i].X > SCREEN_WIDTH || bullets[i].Y > SCREEN_HEIGHT) || bullets[i].X < ZERO || bullets[i].Y < ZERO) {
		condition1 = true;
	}
	if ((bullets[ZERO].X > SCREEN_WIDTH || bullets[ZERO].Y > SCREEN_HEIGHT) || bullets[ZERO].X < ZERO || bullets[ZERO].Y < ZERO) {
		condition2 = true;
	}

	if (i == THIRD_BULLETS - 1 && condition1 == true && condition2 == true) {
		for (int l = 0; l < THIRD_BULLETS; l++) {
			bullets[l].X = NULL;
		}
	}

	i++;

	if (i == THIRD_BULLETS) {
		vectorZ(i);
		i = ZERO;
		change = THIRD_PARTICLE_SPEED;
	}
}

// creates bullets and pattern for second enemy
void secondParticle(SDL_Surface* screen, double enemyX, double enemyY, SDL_Surface* particle, bullet* bullets, double *delta, double X, double Y, int* lifes, double * breakTime, int* enemiesHits) {
	static int i = ZERO;
	static bool status = true;
	bool condition = false;

	if (bullets[i].X == NULL) {
		bullets[i].dX = enemyX;
		bullets[i].dY = enemyY;
		bullets[i].angleX = vectorY(i, status);
		bullets[i].direction = ZERO;
	}

	bullets[i].direction += SECOND_PARTICLE_SPEED * (*delta);
	bullets[i].X = bullets[i].dX + SCREEN_WIDTH*4/ bullets[i].angleX * sin(bullets[i].direction*bullets[i].angleX);
	bullets[i].Y = bullets[i].dY + SCREEN_HEIGHT*4/ bullets[i].angleX * cos(bullets[i].direction* bullets[i].angleX);
	DrawSurface(screen, particle, bullets[i].X, bullets[i].Y);
	

	if (*breakTime > INVICIBILITY_TIME && bullets[i].X > X - NORMAL_BULLET_HITBOX && bullets[i].X < X + NORMAL_BULLET_HITBOX && bullets[i].Y > Y - NORMAL_BULLET_HITBOX && bullets[i].Y < Y + NORMAL_BULLET_HITBOX) {
		*lifes -= ONE;
		*enemiesHits += ONE;
		*breakTime = ZERO;
	}
	if ((bullets[i].X > SCREEN_WIDTH || bullets[i].Y > SCREEN_HEIGHT) || bullets[i].X < ZERO || bullets[i].Y < ZERO) {
		condition = true;
	}

	i++;

	if (i == SECOND_BULLETS) {
		vectorY(i, status);
		i = ZERO;
	}
}

// creates bullets and pattern for first enemy
void firstParticle(SDL_Surface* screen, double *patternX, double *patternY, SDL_Surface* particle, bullet* bullets, double* delta, double X, double Y, int* lifes, double *breakTime, int* enemiesHits) {
	static int i = ZERO;
	static bool status = true;
	bool condition1 = false;
	bool condition2 = false;

	if (bullets[i].X == NULL) {
		bullets[i].dX = *patternX;
		bullets[i].dY = *patternY;
		bullets[i].angleX = vectorX(i, status);
		bullets[i].direction = ZERO;
	}

	bullets[i].direction += FIRST_PARTICLE_SPEED * (*delta);
	bullets[i].X = bullets[i].dX + sin(PI / 180 * SCREEN_WIDTH / bullets[i].angleX) * bullets[i].direction;
	bullets[i].Y = bullets[i].dY - cos(PI / 180 * SCREEN_HEIGHT / bullets[i].angleX) * bullets[i].direction;
	DrawSurface(screen, particle, bullets[i].X, bullets[i].Y);

	if (*breakTime > INVICIBILITY_TIME && bullets[i].X > X - NORMAL_BULLET_HITBOX && bullets[i].X < X + NORMAL_BULLET_HITBOX && bullets[i].Y > Y - NORMAL_BULLET_HITBOX && bullets[i].Y < Y + NORMAL_BULLET_HITBOX) {
		*lifes -= ONE;
		*enemiesHits += ONE;
		*breakTime = ZERO;
	}
	if ((bullets[i].X > SCREEN_WIDTH || bullets[i].Y > SCREEN_HEIGHT) || bullets[i].X < ZERO || bullets[i].Y < ZERO) {
		condition1 = true;
	}
	if ((bullets[ZERO].X > SCREEN_WIDTH || bullets[ZERO].Y > SCREEN_HEIGHT) || bullets[ZERO].X < ZERO || bullets[ZERO].Y < ZERO) {
		condition2 = true;
	}

	if (i == FIRST_BULLETS - ONE && condition1 == true && condition2 == true) {
		for (int l = ZERO; l < FIRST_BULLETS; l++) {
			bullets[l].X = NULL;
		}
		if (status == true) {
			status = false;
		}
		else if (status == false) {
			status = true;
		}
	}

	i++;

	if (i == FIRST_BULLETS) {
		vectorX(i, status);
		i = ZERO;
	}
};

// creates bigger bullet
int greaterBullet(SDL_Surface *screen, double* patternX, double* patternY, SDL_Surface* particle2, double *delta, double X, double Y, int* lifes, double *breakTime, int* enemiesHits) {
	double endBulletX, endBulletY;
	static double startBulletX = ZERO;
	static double startBulletY = ZERO;
	double speed = GREATER_BULLET_SPEED;
	static double distance = ZERO;
	
	if (!startBulletX && !startBulletY) {
		startBulletX = *patternX;
		startBulletY = *patternY;
	}

	distance += speed * (*delta);
	endBulletX = startBulletX + SCREEN_WIDTH / 10 * sin(distance);
	endBulletY = startBulletY + SCREEN_HEIGHT / 10 * distance;
	DrawSurface(screen , particle2, endBulletX, endBulletY);

	if (endBulletX > X- GREATER_BULLET_HITBOX && endBulletX < X+ GREATER_BULLET_HITBOX && endBulletY > Y- GREATER_BULLET_HITBOX && endBulletY < Y+ GREATER_BULLET_HITBOX && *breakTime > INVICIBILITY_TIME) {
		*lifes -= 2;
		*enemiesHits += ONE;
		*breakTime = ZERO;
	}

	if (endBulletX > SCREEN_WIDTH || endBulletY > SCREEN_HEIGHT) {
		startBulletX = ZERO;
		startBulletY = ZERO;
		distance = ZERO;
		return ZERO;
	}
	else {
		return ONE;
	}
}

// creates bullet that slices into fragments
int fragmentalBullet(SDL_Surface* screen, double* patternX, double* patternY, SDL_Surface* theBullet, SDL_Surface* particle1, bullet *bullets, double* delta, double X, double Y, int* lifes, double* breakTime, int* enemiesHits) {
	double endBulletX, endBulletY;
	static double time = ZERO;
	static double startBulletX = ZERO;
	static double startBulletY = ZERO;
	double speed = FRAGMENTAL_SPEED;
	static double distance = ZERO;

	if (!startBulletX && !startBulletY) {
		startBulletX = *patternX;
		startBulletY = *patternY;
	}

	distance += speed * (*delta);
	endBulletX = startBulletX;
	endBulletY = startBulletY + SCREEN_HEIGHT / 10 * distance;
	if (endBulletY < startBulletY + 500) {
		DrawSurface(screen, theBullet, endBulletX, endBulletY);
	}

	if (endBulletX > X - NORMAL_BULLET_HITBOX && endBulletX < X + NORMAL_BULLET_HITBOX && endBulletY > Y - NORMAL_BULLET_HITBOX && endBulletY < Y + 10 && *breakTime > INVICIBILITY_TIME) {
		*lifes -= ONE;
		*enemiesHits += ONE;
		*breakTime = ZERO;
	}

	if (endBulletY > startBulletY + 500) {
		time += *delta;
		for (int i = ZERO; i < FIRST_BULLETS; i++) {
			firstParticle(screen, &endBulletX, &endBulletY, particle1, bullets, delta, X, Y, lifes, breakTime, enemiesHits);
		}
		if (time > 2.5) {
			time = ZERO;
			startBulletX = ZERO;
			startBulletY = ZERO;
			distance = ZERO;
			return ZERO;
		}
	}
	else {
		return ONE;
	}
}

// function that changes angle of bullets for first enemy
int vectorX(int i, bool status) {
	static double angle = 4.0;

	if (i == FIRST_BULLETS && status == false) {
		angle = -4.0;
	}
	else if (i == FIRST_BULLETS && status == true) {
		angle = 4.0;
	}

	if (angle > ZERO) {
		angle += ONE;
	}
	else {
		angle -= ONE;
	}

	return angle;
}

// function that changes angle of bullets for second enemy
int vectorY(int i, bool status) {
	static double angle = 0.8;

	if (i == SECOND_BULLETS && status == false) {
		angle = -ONE;
	}
	else if (i == SECOND_BULLETS && status == true) {
		angle = ONE;
	}

	if (angle > ZERO) {
		angle += 0.8;
	}
	else {
		angle -= 0.8;
	}

	return angle;
}

// function that changes angle of bullets for third enemy
int vectorZ(int i) {
	static double angle = ONE;

	if (i == THIRD_BULLETS) {
		angle = ONE;
	}

	angle += ONE;

	return angle;
}

// function responsible for occasional danger zone
void danger(SDL_Surface *screen, double X, double Y, int coloroutline, int colorfill, double *delta, int *lifes, double *dangerTime, double *breakTime, int* enemiesHits) {
	static double time = ZERO;
	static bool shape = true;
	static double x = ZERO;
	static double y = ZERO;
	time += *delta;

	if (x == ZERO && y == ZERO) {
		x = X-50;
		y = Y-50;
	}

	if (time < 3) {
		if (shape == true) {
			DrawRectangle(screen, x, y, 100, 100, coloroutline, colorfill);
		}
		else if (shape == false) {
			DrawRectangle(screen, x, y+25, 100, 50, coloroutline, colorfill);
			DrawRectangle(screen, x+25, y, 50, 100, coloroutline, colorfill);
		}
	}
	else if(time > 3){
		if (X > x && X < x+100 && Y > y && Y < y+100 && *breakTime > INVICIBILITY_TIME) {
			*lifes -= ONE;
			*enemiesHits += ONE;
		}
		time = ZERO;
		x = ZERO;
		y = ZERO;
		*dangerTime = ZERO;
		if (shape == true) {
			shape = false;
		}
		else if (shape == false) {
			shape = true;
		}
	}
}

// function responsible for player shots
void attack(int *shoot, double X, double Y, double *delta, SDL_Surface *playerBullet, SDL_Surface *screen, double enemyX, double enemyY, int *enemyLife, int *playerHits) {
	if (*shoot == ONE) {
		static double startX = ZERO;
		static double startY = ZERO;
		static double distance = ZERO;
		static bool check = false;
		double speed = PLAYER_BULLET_SPEED;
		double endX;
		double endY;

		if (!startX && !startY) {
			startX = X;
			startY = Y;
		}

		distance += speed * (*delta);
		endX = startX;
		endY = startY - SCREEN_HEIGHT/2 * distance;

		if (endX < enemyX+ PLAYER_BULLET_HITBOX && endX > enemyX- PLAYER_BULLET_HITBOX && endY < enemyY + PLAYER_BULLET_HITBOX && endY > enemyY - PLAYER_BULLET_HITBOX) {
			*enemyLife -= ONE;
			*playerHits += ONE;
			*shoot = ZERO;
			check = true;
		}
		else if (check == false) {
			DrawSurface(screen, playerBullet, endX, endY);
		}

		if (endY < ZERO) {
			startX = ZERO;
			startY = ZERO;
			distance = ZERO;
			*shoot = ZERO;
			check = false;
		}
	}
}

// generates new health box
void generateBox(double* X, double *Y) {
	*X += 500;
	*Y += 600;

	if (*X > SCREEN_WIDTH-BOUNDRY_FOR_PLAYER || *Y > SCREEN_HEIGHT-BOUNDRY_FOR_PLAYER) {
		*X = 200;
		*Y = 200;
	}
}

// forbids camera from leaving stage
void camMovment(SDL_Rect *camera, double *positionX, double *positionY) {

	camera->x = *positionX - SCREEN_WIDTH / 4;
	camera->y = *positionY - SCREEN_HEIGHT / 4;

	if (*positionX > SCREEN_WIDTH) {
		*positionX = ZERO;
	}
	if (*positionX < ZERO) {
		*positionX = SCREEN_WIDTH;
	}
	if (*positionY > SCREEN_HEIGHT) {
		*positionY = ZERO;
	}
	if (*positionY < ZERO) {
		*positionY = SCREEN_HEIGHT;
	}

	if (camera->x < ZERO)
	{
		camera->x = ZERO;
	}
	if (camera->y < ZERO)
	{
		camera->y = ZERO;
	}
	if (camera->x > SCREEN_WIDTH - camera->w)
	{
		camera->x = SCREEN_WIDTH - camera->w;
	}
	if (camera->y > SCREEN_HEIGHT - camera->h)
	{
		camera->y = SCREEN_HEIGHT - camera->h;
	}
}

// draw a text txt on surface screen, starting from the point (x, y)
// charset is a 128x128 bitmap containing character images
void DrawString(SDL_Surface* screen, int x, int y, const char* text, SDL_Surface* charset) {
	int px, py, c;
	SDL_Rect s, d;
	s.w = 8;
	s.h = 8;
	d.w = 8;
	d.h = 8;
	while (*text) {
		c = *text & 255;
		px = (c % 16) * 8;
		py = (c / 16) * 8;
		s.x = px;
		s.y = py;
		d.x = x;
		d.y = y;
		SDL_BlitSurface(charset, &s, screen, &d);
		x += 8;
		text++;
	};
};

// draw a surface sprite on a surface screen in point (x, y)
// (x, y) is the center of sprite on screen
void DrawSurface(SDL_Surface* screen, SDL_Surface* sprite, int x, int y) {
	SDL_Rect dest;
	dest.x = x - sprite->w / 2;
	dest.y = y - sprite->h / 2;
	dest.w = sprite->w;
	dest.h = sprite->h;
	SDL_BlitSurface(sprite, NULL, screen, &dest);
};

// draw a single pixel
void DrawPixel(SDL_Surface* surface, int x, int y, Uint32 color) {
	int bpp = surface->format->BytesPerPixel;
	Uint8* p = (Uint8*)surface->pixels + y * surface->pitch + x * bpp;
	*(Uint32*)p = color;
};

// draw a vertical (when dx = 0, dy = 1) or horizontal (when dx = 1, dy = 0) line
void DrawLine(SDL_Surface* screen, int x, int y, int l, int dx, int dy, Uint32 color) {
	for (int i = 0; i < l; i++) {
		DrawPixel(screen, x, y, color);
		x += dx;
		y += dy;
	};
};

// draw a rectangle of size l by k
void DrawRectangle(SDL_Surface* screen, int x, int y, int l, int k, Uint32 outlineColor, Uint32 fillColor) {
	int i;
	DrawLine(screen, x, y, k, 0, 1, outlineColor);
	DrawLine(screen, x + l - 1, y, k, 0, 1, outlineColor);
	DrawLine(screen, x, y, l, 1, 0, outlineColor);
	DrawLine(screen, x, y + k - 1, l, 1, 0, outlineColor);
	for (i = y + 1; i < y + k - 1; i++)
		DrawLine(screen, x + 1, i, l - 2, 1, 0, fillColor);
};

// gives grade depending on the score
void wichGrade(int score, char* grade) {
	if (score >= 3000) {
		*grade = A_GRADE;
	}
	else if (score >= 2500) {
		*grade = B_GRADE;
	}
	else if (score >= 1500) {
		*grade = C_GRADE;
	}
	else if (score >= 1000) {
		*grade = D_GRADE;
	}
	else if (score >= 600) {
		*grade = E_GRADE;
	}
	else if (score < 600) {
		*grade = F_GRADE;
	}
}

// forbids player from leaving stage
void playerBounds(double *positionX, double* positionY) {
	if (*positionX < BOUNDRY_FOR_PLAYER) {
		*positionX = BOUNDRY_FOR_PLAYER;
	}
	if (*positionX > SCREEN_WIDTH - BOUNDRY_FOR_PLAYER) {
		*positionX = SCREEN_WIDTH - BOUNDRY_FOR_PLAYER;
	}
	if (*positionY < BOUNDRY_FOR_PLAYER) {
		*positionY = BOUNDRY_FOR_PLAYER;
	}
	if (*positionY > SCREEN_HEIGHT - BOUNDRY_FOR_PLAYER) {
		*positionY = SCREEN_HEIGHT - BOUNDRY_FOR_PLAYER;
	}
}

// adds seconds to specific timers
void allTime(double *worldTime, double*dangerTime, double *breakTime, double * healthWait, double delta) {
	*worldTime += delta;
	*dangerTime += delta;
	*breakTime += delta;
	*healthWait += delta;
}

// resets bullets before using
void resetBullets(bullet *bullets, bullet *secondBullet, bullet *thirdBullet) {
	for (int i = ZERO; i < FIRST_BULLETS; i++) {
		bullets[i].X = NULL;
	}
	for (int i = ZERO; i < SECOND_BULLETS; i++) {
		secondBullet[i].X = NULL;
	}
	for (int i = ZERO; i < THIRD_BULLETS; i++) {
		thirdBullet[i].X = NULL;
	}
}

// removes background from bitmaps
void setColorKeys(SDL_Surface *explosion, SDL_Surface *tankLeft, SDL_Surface * tankRight, SDL_Surface *tank, SDL_Surface *charset, SDL_Surface* panzer2, SDL_Surface* particle1, SDL_Surface * particle2, SDL_Surface *theBullet, SDL_Surface *panzer3) {
	SDL_SetColorKey(explosion, true, 0x000000);
	SDL_SetColorKey(tankLeft, true, 0x000000);
	SDL_SetColorKey(tankRight, true, 0x000000);
	SDL_SetColorKey(tank, true, 0x000000);
	SDL_SetColorKey(charset, true, 0x000000);
	SDL_SetColorKey(tank, true, 0x000000);
	SDL_SetColorKey(panzer2, true, 0x000000);
	SDL_SetColorKey(particle1, true, 0x000000);
	SDL_SetColorKey(particle2, true, 0x000000);
	SDL_SetColorKey(theBullet, true, 0x000000);
	SDL_SetColorKey(panzer3, true, 0x000000);
}

// draws menu
void menu(SDL_Surface* screen, SDL_Rect camera, int czerwony, char *text, SDL_Surface* charset) {
	DrawRectangle(screen, camera.w / 4, camera.h / 4, camera.w / 2, 50, czerwony, czerwony);
	sprintf(text, "LVL 1");
	DrawString(screen, camera.w / 2 - strlen(text) * 8 / 2, camera.h / 4 + 15, text, charset);
	DrawRectangle(screen, camera.w / 4, camera.h / 2, camera.w / 2, 50, czerwony, czerwony);
	sprintf(text, "LVL 2");
	DrawString(screen, camera.w / 2 - strlen(text) * 8 / 2, camera.h / 2 + 15, text, charset);
	DrawRectangle(screen, camera.w / 4, camera.h - camera.h / 4, camera.w / 2, 50, czerwony, czerwony);
	sprintf(text, "LVL 3");
	DrawString(screen, camera.w / 2 - strlen(text) * 8 / 2, camera.h - camera.h / 4 + 15, text, charset);
}

// duration of explosion
void explosionAnimaiton(SDL_Surface* screen, SDL_Surface* explosion, double firstPatternX, double firstPatternY,double secondPatternX,double secondPatternY, double thirdPatternX,double thirdPatternY, int lvl, double explosionDuration) {
	if (lvl == ZERO && explosionDuration < EXPLOSION_DURATION) {
		DrawSurface(screen, explosion, firstPatternX, firstPatternY);
	}
	else if (lvl == 2 && explosionDuration < EXPLOSION_DURATION) {
		DrawSurface(screen, explosion, secondPatternX, secondPatternY);
	}
	else if (lvl == 3 && explosionDuration < EXPLOSION_DURATION) {
		DrawSurface(screen, explosion, thirdPatternX, thirdPatternY);
	}
}

// executes instruction depending on event type
void eventOcuring(SDL_Event event, int *quit, int playerLifes, int *reset, int *shoot, double *speedX, double *speedY, int *win, int* choice, SDL_Surface* tank, SDL_Surface* tankLeft, SDL_Surface* tankRight) {
	switch (event.type) {
	case SDL_KEYDOWN:
		if (event.key.keysym.sym == SDLK_ESCAPE) *quit = ONE;
		else if (event.key.keysym.sym == SDLK_LEFT && playerLifes != ZERO) *speedX = -PLAYER_SPEED, *tank = *tankLeft;
		else if (event.key.keysym.sym == SDLK_RIGHT && playerLifes != ZERO) *speedX = PLAYER_SPEED, *tank = *tankRight;
		else if (event.key.keysym.sym == SDLK_UP && playerLifes != ZERO) *speedY = -PLAYER_SPEED, *tank = *SDL_LoadBMP(PLAYER), SDL_SetColorKey(tank, true, 0x000000);
		else if (event.key.keysym.sym == SDLK_DOWN && playerLifes != ZERO) *speedY = PLAYER_SPEED, *tank = *SDL_LoadBMP(PLAYER), SDL_SetColorKey(tank, true, 0x000000);
		else if (event.key.keysym.sym == SDLK_n && *win != ONE) *reset = ONE;
		else if (event.key.keysym.sym == SDLK_SPACE) *shoot = ONE;
		else if (event.key.keysym.sym == SDLK_m) *choice = ZERO;
		break;
	case SDL_KEYUP:
		*speedX = ZERO;
		*speedY = ZERO;
		break;
	case SDL_QUIT:
		*quit = ONE;
		break;
	};
}

// updates stage
void update(SDL_Renderer* renderer, SDL_Texture* scrtex, SDL_Surface* screen, SDL_Rect camera) {
	SDL_UpdateTexture(scrtex, NULL, screen->pixels, screen->pitch);
	SDL_RenderClear(renderer);
	SDL_RenderCopy(renderer, scrtex, &camera, NULL);
	SDL_RenderPresent(renderer);
}

// draw stage
void stage(int firstEnemyLife, int secondEnemyLife, int thirdEnemyLife, SDL_Surface* screen, SDL_Surface* background1, SDL_Surface* background2, SDL_Surface* background3) {
	if (firstEnemyLife != ZERO) {
		DrawSurface(screen, background1, SCREEN_WIDTH / 2, SCREEN_HEIGHT / 2);
	}
	else if (secondEnemyLife != ZERO) {
		DrawSurface(screen, background2, SCREEN_WIDTH / 2, SCREEN_HEIGHT / 2);
	}
	else if (thirdEnemyLife != ZERO) {
		DrawSurface(screen, background3, SCREEN_WIDTH / 2, SCREEN_HEIGHT / 2);
	}
}

// defines player movment
void playerMovment(double* distanceX, double* distanceY, double *positionX, double *positionY,double speedX, double speedY, double delta) {
	*distanceX += speedX * delta;
	*distanceY += speedY * delta;

	*positionX = SCREEN_WIDTH / 2 + *distanceX * SCREEN_HEIGHT / 3;
	*positionY = (SCREEN_HEIGHT - SCREEN_HEIGHT / 3) + *distanceY * SCREEN_HEIGHT / 3;
}

// draws health box
void crateHealthBox(SDL_Surface *screen, SDL_Surface *healthBox, double *boxX, double *boxY, double positionX, double positionY, int *playerLifes, double *healthPoints, double *healthWait) {
	DrawSurface(screen, healthBox, *boxX, *boxY);
	if (positionX > *boxX - HEALTH_BOX_RADIUS && positionX < *boxX + HEALTH_BOX_RADIUS && positionY < *boxY + HEALTH_BOX_RADIUS && positionY > *boxY - HEALTH_BOX_RADIUS) {
		if (*playerLifes < PLAYERS_LIFE) {
			*playerLifes += ONE;
			*healthPoints += ONE;
			*healthWait = ZERO;
			generateBox(boxX, boxY);
		}
	}
}

// executes when player dies 
void gameOver(double *dangerTime, double* healthWait, double* explosionDuration, double delta, SDL_Surface* screen, SDL_Surface *explosion, double positionX, double positionY, SDL_Rect camera, int czerwony, int niebieski, char *text, SDL_Surface *charset) {
	*dangerTime = ZERO;
	*healthWait = ZERO;
	*explosionDuration += delta;

	if (*explosionDuration < EXPLOSION_DURATION) {
		DrawSurface(screen, explosion, positionX, positionY);
	}

	DrawRectangle(screen, camera.x, camera.y + VISIBLE_HEIGHT / 2, camera.w, 56, czerwony, niebieski);
	sprintf(text, "GAME OVER");
	DrawString(screen, camera.x + camera.w / 2 - strlen(text) * 8 / 2, camera.y + VISIBLE_HEIGHT / 2 + 10, text, charset);
	sprintf(text, "Press 'n' to try again or 'm' to return to main menu");
	DrawString(screen, camera.x + camera.w / 2 - strlen(text) * 8 / 2, camera.y + VISIBLE_HEIGHT / 2 + 26, text, charset);
}

// exetues when player wins
void victory(double *dangerTime, double *healthWait, int *win, double* explosionDuration, double delta, SDL_Surface* screen, SDL_Surface* explosion, double firstPatternX, double firstPatternY, double secondPatternX, double secondPatternY, double thirdPatternX, double thirdPatternY, int lvl, int czerwony, int niebieski, SDL_Rect camera, int score, char grade, char *text, SDL_Surface * charset) {
	*dangerTime = ZERO;
	*healthWait = ZERO;
	*win = ONE;

	*explosionDuration += delta;

	explosionAnimaiton(screen, explosion, firstPatternX, firstPatternY, secondPatternX, secondPatternY, thirdPatternX, thirdPatternY, lvl, *explosionDuration);

	DrawRectangle(screen, camera.x, camera.y + VISIBLE_HEIGHT / 2, camera.w, 56, czerwony, niebieski);
	sprintf(text, "You've Won");
	DrawString(screen, camera.x + camera.w / 2 - strlen(text) * 8 / 2, camera.y + VISIBLE_HEIGHT / 2 + 10, text, charset);
	sprintf(text, "Score: %.1li, Grade: %.1lc", score, grade);
	DrawString(screen, camera.x + camera.w / 2 - strlen(text) * 8 / 2, camera.y + VISIBLE_HEIGHT / 2 + 26, text, charset);
	sprintf(text, "Press 'm' to return to main menu and play another levels");
	DrawString(screen, camera.x + camera.w / 2 - strlen(text) * 8 / 2, camera.y + VISIBLE_HEIGHT / 2 + 40, text, charset);
}