#pragma once
#include <defs/geode.hpp>
#include <Geode/utils/web.hpp>
#include "mods/MoreLeaderboardsListView.hpp"
#include "region/SelectRegion.hpp"

enum class StatsListType {
    Stars,
    Diamonds,
    UserCoins,
    Demons,
    Moons,
    Creators,
    classicDemonsEasy,
    classicDemonsMedium,
    classicDemonsHard,
    classicDemonsInsane,
    classicDemonsExtreme,
    platformerDemonsEasy,
    platformerDemonsMedium,
    platformerDemonsHard,
    platformerDemonsInsane,
    platformerDemonsExtreme,
    BetterProgression,
    Pointercrate
};

class MoreLeaderboards : public CCLayer {
    MoreLeaderboardsListView* leaderboardView = nullptr;
    CustomListView* leaderboardViewScore = nullptr;
    GJListLayer* listLayer = nullptr;
    LoadingCircle* loading_circle = nullptr;
    geode::Ref<CCArray> displayedData;

    CCLabelBMFont* page_label = nullptr;
    CCMenuItemSpriteExtra* page_left = nullptr;
    CCMenuItemSpriteExtra* page_right = nullptr;
    CCMenuItemSpriteExtra* tab_page_left = nullptr;
    CCMenuItemSpriteExtra* tab_page_right = nullptr;
    CCMenuItemSpriteExtra* mod_filter_btn = nullptr;
    CCMenuItemSpriteExtra* mod_filter_type_btn = nullptr;
    CCSprite* trophy = nullptr;

    CCString* datas = nullptr;
    std::string data_region = "";
    std::string country_id = "NAN";

    CCMenu* m_menu = nullptr;
    CCMenuItemToggler* m_tab1 = nullptr;
    CCMenuItemToggler* m_tab2 = nullptr;
    CCMenuItemToggler* m_tab3 = nullptr;
    CCMenuItemToggler* m_tab4 = nullptr;
    CCMenuItemToggler* m_tab5 = nullptr;
    CCMenuItemToggler* m_tab6 = nullptr;
    int tab_page = 0;

    CCMenuItemSpriteExtra* m_search = nullptr;

#ifndef GEODE_IS_IOS
    CCClippingNode* m_tabsGradientNode = nullptr;
#else
    CCNode* m_tabsGradientNode = nullptr;
#endif
    CCSprite* m_tabsGradientSprite = nullptr;
    CCSprite* m_tabsGradientStencil = nullptr;

protected:
    virtual bool init(std::string type);
    virtual void keyBackClicked();
    void startLoadingMods();
    void loadPageMods();
    void startLoadingMore();
    void loadPageMore();
    void loadPageStats();
    void resetInfos();

public:
    static std::string data_response_moreLB;
    static StatsListType g_tab;
    static std::string username;
    static int scroll_int;
    static bool modFilter;
    static int modFilterType;
    bool loading = false;

    async::TaskHolder<web::WebResponse> m_listener;
    async::TaskHolder<web::WebResponse> m_lbListener;

    void onMoreLeaderboards(CCObject*);
    void onModsList(CCObject*);
    void onRegion(CCObject*);
    void onInfo(CCObject*);
    void onLBInfo(CCObject*);

    void onTab(CCObject* pSender);
    void onPageLeft(CCObject* pSender);
    void onPageRight(CCObject* pSender);

    void loadTabPageButtons();
    void onTabPageLeft(CCObject* pSender);
    void onTabPageRight(CCObject* pSender);
    void onModFilter(CCObject* pSender);
    void onModFilterType(CCObject* pSender);
    void changeTabPage();

    void onSearch(CCObject*);

    static MoreLeaderboards* create(std::string type);
    void fadeLoadingCircle();
    void handle_request_mods(std::string const& data);
    void handle_request_more(std::string const& data);
    void startLoadingLeaderboard();

    static std::vector<std::string> getWords(std::string s, std::string delim);
    static CCDictionary* responseToDict(const std::string& response);

    void backButton(CCObject*);
};
