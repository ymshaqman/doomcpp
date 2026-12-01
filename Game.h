#pragma once

class Game{
public:

    Game();

    void initialize();
    void run();
    void inputHandler();
    void update(float dt);
    void render();
    void quit();

private:

    bool isRunning = false;
};