# Flappy Bird

A small console version of Flappy Bird written in C++ for Windows.

## How to play

1. Download `Flappy-Bird.exe` from this repository and open it in a Windows Command Prompt or PowerShell window.
2. Press **Space** to flap upward. Each key press is registered once; release and press again to flap again.
3. Stay between the pipes and avoid hitting them or the top and bottom edges of the screen.
4. Each pipe you pass adds one point. The game ends when the bird hits an obstacle or leaves the screen.

The game uses a 50-column by 20-row console display. If the drawing does not fit, maximize the terminal or make its window larger.

## Build

The included GitHub Actions workflow builds `Flappy-Bird.exe` for 64-bit Windows from `flappy_bird.cpp` and commits the executable to the repository. To rebuild it, open **Actions**, select **Build Windows executable**, and choose **Run workflow**.

You can also build locally on Windows with MinGW-w64:

```sh
g++ -std=c++17 -O2 flappy_bird.cpp -o Flappy-Bird.exe
```
