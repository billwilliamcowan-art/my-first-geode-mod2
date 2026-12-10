#include <Geode/Geode.hpp>
#include <Geode/modify/MenuLayer.hpp>

using namespace geode::prelude;

class $modify(MyMenuLayer, MenuLayer) {
    bool init() {
        if (!MenuLayer::init()) {
            return false;
        }

        FLAlertLayer::create(
            "It Works!",
            "You just built your first Geode mod!",
            "Awesome"
        )->show();

        return true;
    }
};
