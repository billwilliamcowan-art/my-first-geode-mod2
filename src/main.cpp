#include <Geode/Geode.hpp>
#include <Geode/modify/MenuLayer.hpp>

using namespace geode::prelude;

class $modify(MyMenuLayer, MenuLayer) {
    void onMoreGames(CCObject* sender) {
        FLAlertLayer::create(
            "It Works!",
            "You just built your first Geode mod!",
            "Awesome"
        )->show();
    }
};
