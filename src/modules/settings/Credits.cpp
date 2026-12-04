#include "Credits.hpp"
#include <ui/credits/CreditsMenu.hpp>
#include <ui/credits/CreditsBetaMenu.hpp>
#include <Geode/ui/Style.hpp>

SettingNodeV3* CreditsValue::createNode(float width) {
    return CreditsNode::create(static_pointer_cast<CreditsValue>(shared_from_this()), width);
}

bool CreditsNode::init(std::shared_ptr<CreditsValue> setting, float width) {
    if (!SettingNodeV3::init(setting, width))
        return false;
    this->setContentSize({ width, 40.f });
    getNameLabel()->setVisible(false);
    getButtonMenu()->setContentWidth(width);

    auto creditsBtnSpr = createGeodeButton("Credits", false);
    creditsBtnSpr->setScale(0.6f);
    getButtonMenu()->addChildAtPosition(geode::Button::createWithNode(
        creditsBtnSpr,
        [](auto) {
            CreditsMenu::create()->show();
        }
    ), Anchor::Center, {-55, 0});

    auto betaTestersBtnSpr = createGeodeButton("Beta Testers", false);
    betaTestersBtnSpr->setScale(0.6f);
    getButtonMenu()->addChildAtPosition(geode::Button::createWithNode(
        betaTestersBtnSpr,
        [](auto) {
            CreditsBetaMenu::create()->show();
        }
    ), Anchor::Center, {85, 0});

    getButtonMenu()->updateLayout();
    return true;
}

$execute {
    (void)Mod::get()->registerCustomSettingType("credit-buttons", &CreditsValue::parse);
}
