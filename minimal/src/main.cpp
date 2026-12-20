#include <Geode/Geode.hpp>
#include <Geode/modify/CreatorLayer.hpp>

using namespace geode::prelude;

class $modify(ColonCreatorLayer, CreatorLayer) {
    bool init() {
        if (!CreatorLayer::init()) return false;

        auto btnSprite = ButtonSprite::create("GD Colon");
        btnSprite->setScale(0.75f);

        auto colonBtn = CCMenuItemExt::createSpriteExtra(
            btnSprite,
            [](CCMenuItemSpriteExtra*) {
                CCApplication::sharedApplication()->openURL("https://www.youtube.com/@GDColon");
            }
        );

        auto menu = CCMenu::create();
        menu->addChild(colonBtn);
        menu->setPosition({ 115.f, 295.f }); // Canto superior esquerdo, ao lado da seta rosa

        this->addChild(menu);

        return true;
    }
};
