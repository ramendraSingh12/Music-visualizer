#include <stdio.h>
#include <raylib.h>

const int SCREEN_WIDTH = 900;
const int SCREEN_HIEGHT = 600;
const char *WINDOW_NAME = "Music Visualizer";
int main()
{
    // initilize the window with some constants
    InitWindow(SCREEN_WIDTH, SCREEN_HIEGHT, WINDOW_NAME);

    // initlizing the audio device for music
    InitAudioDevice();

    // setting the target FPS to 60
    SetTargetFPS(60);

    // loading the music stream
    Music music = LoadMusicStream("resources/music/music.mp3");

    // Main loop
    while (!WindowShouldClose())
    {
        UpdateMusicStream(music);

        BeginDrawing();

        EndDrawing();
    }

    // unloading the music stream
    UnloadMusicStream(music);

    // closing the audio device
    CloseAudioDevice();

    // closing the window safely
    CloseWindow();

    return 0;
}