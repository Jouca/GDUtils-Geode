#include "Position.hpp"

SettingNodeV3* PositionValue::createNode(float width) {
    return PositionNode::create(static_pointer_cast<PositionValue>(shared_from_this()), width);
}

bool PositionNode::init(std::shared_ptr<PositionValue> setting, float width) {
    if (!SettingValueNodeV3::init(setting, width))
        return false;
    this->setContentSize({ width, 70.f });
    getButtonMenu()->setContentSize({width / 2, 45.F});

    auto currentCorner = static_cast<PositionEnum>(this->getValue());

    auto cb = [this](Toggler* sender, auto) {
        onCornerClick(sender);
    };
    
    m_toggleBtns[PositionEnum::TopLeft] = Toggler::createWithStandardSprites(0.7f, cb);
    getButtonMenu()->addChildAtPosition(m_toggleBtns[PositionEnum::TopLeft], Anchor::TopLeft);
    m_toggleBtns[PositionEnum::TopLeft]->setToggled(currentCorner == PositionEnum::TopLeft);

    m_toggleBtns[PositionEnum::TopRight] = Toggler::createWithStandardSprites(0.7f, cb);
    getButtonMenu()->addChildAtPosition(m_toggleBtns[PositionEnum::TopRight], Anchor::TopRight);
    m_toggleBtns[PositionEnum::TopRight]->setToggled(currentCorner == PositionEnum::TopRight);

    m_toggleBtns[PositionEnum::BottomLeft] = Toggler::createWithStandardSprites(0.7f, cb);
    getButtonMenu()->addChildAtPosition(m_toggleBtns[PositionEnum::BottomLeft], Anchor::BottomLeft);
    m_toggleBtns[PositionEnum::BottomLeft]->setToggled(currentCorner == PositionEnum::BottomLeft);

    m_toggleBtns[PositionEnum::BottomRight] = Toggler::createWithStandardSprites(0.7f, cb);
    getButtonMenu()->addChildAtPosition(m_toggleBtns[PositionEnum::BottomRight], Anchor::BottomRight);
    m_toggleBtns[PositionEnum::BottomRight]->setToggled(currentCorner == PositionEnum::BottomRight);

    getButtonMenu()->updateLayout();
    getButtonMenu()->setAnchorPoint({0.5, 0.5});
    getButtonMenu()->updateAnchoredPosition(Anchor::Center, {0, 0});
    this->getNameLabel()->setVisible(false);
    this->updateState(nullptr);
    return true;
}

$execute {
    auto ret = Mod::get()->registerCustomSettingType("notification-placement", &PositionValue::parse);
    if (!ret) {
        log::error("Unable to register setting type: {}", ret.unwrapErr());
    }
}
