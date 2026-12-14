#include <emscripten/bind.h>
#include "TowerGame.h"

using namespace emscripten;

EMSCRIPTEN_BINDINGS(tower_game_module) {
    register_vector<int>("VectorInt");

    class_<TowerGame>("TowerGame")
        .constructor<int>()
        .function("reset", &TowerGame::reset)
        .function("canMove", &TowerGame::canMove)
        .function("makeMove", &TowerGame::makeMove)
        .function("isWon", &TowerGame::isWon)
        .function("getMoveCount", &TowerGame::getMoveCount)
        .function("getNumDisks", &TowerGame::getNumDisks)
        .function("getMinMoves", &TowerGame::getMinMoves)
        .function("getRodState", &TowerGame::getRodState);
}