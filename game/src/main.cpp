#include "engine/Engine.h"

int main(int, char**) {
    eng::Engine engine;
    if (!engine.init()) {
        return 1;
    }

    engine.run();
    engine.shutdown();
    return 0;
}
