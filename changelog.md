# Changelog
## <co>v1.7.0-beta.4</c> <cb>(2026-12-17)</c>
* <cy>Fixed</c> RobTop badge sizes on profile & comment.

## <co>v1.7.0-beta.3</c> <cb>(2026-12-17)</c>
* <cy>Added back</c> leaderboards to test fiability and fix random crashs happening during web requests.
* <cy>Improved</c> Updated Leaderboard & RobTop badges (Thanks Patrick61804!).

## <co>v1.7.0-beta.2</c> <cb>(2026-12-03)</c>
* <cy>Fixed</c> buttons in settings not being clickable.
* <cy>Temporarily removed</c> leaderboards due to crashing.

## <co>v1.7.0-beta.1</c> <cb>(2026-12-03)</c>
* <cp>GDUtils ported to Geode v6 (GD 2.2091)</c>
* <cg>Added Random</c> gauntlet design. (Thanks eli!)
* <cy>Improved</c> server response.

## <cj>v1.6.1</c> <cb>(2026-08-03)</c>
* <cy>Changed</c> rate notifications to use a single shared RabbitMQ stream instead of a dedicated queue per client.

## <cj>v1.6.0</c> <cb>(2026-08-03)</c>
* <cp>GDUtils ported & rewritten for Geode v5 (GD 2.2081)</c>
* <cg>Added</c> 2025 GD Awards badge.
* <cy>Changed</c> logic for chest notifications.
* <cy>Changed</c> locations for where GDUtils stores files.
* <cy>Adjusted</c> default parameters for the demon list to be <cb>AreDL</cy>
* <cy>Updated</c> UL staff badges textures.
* <cy>Fixed</c> Spotify feature not unmuting when playtesting in Editor.
* <cy>Fixed</c> notification being clickable.
* <cy>Fixed</c> chests crashing upon opening for Android.
* <cy>Fixed</c> daily chests being ignore on claiming.
* <cy>Fixed</c> GDUtils badges crashing when clicking to view details.
* <cy>Fixed</c> daily chests crashing.
* <cy>Fixed</c> AreDL demon placement not working.
* <cy>Fixed</c> notifications queue potentially staying open if the connection didn't close properly.

## <co>v1.6.0-beta.5</c> <cb>(2026-06-30)</c>
* <cy>Adjusted</c> default parameters for the demon list to be <cb>AreDL</cy>
* <cy>Fixed</c> AreDL demon placement not working.

## <co>v1.6.0-beta.4</c> <cb>(2026-05-13)</c>
* <cg>Added</c> 2025 GD Awards badge.
* <cy>Fixed</c> daily chests crashing.

## <co>v1.6.0-beta.3</c> <cb>(2026-04-24)</c>
* <cg>Added</c> back leaderboards & moderator list.
* <cg>Added</c> back custom backgrounds.
* <cy>Fixed</c> daily chests being ignore on claiming.
* <cy>Fixed</c> GDUtils badges crashing when clicking to view details.

## <co>v1.6.0-beta.2</c> <cb>(2026-03-08)</c>
* <cy>Fixed</c> chests crashing upon opening for Android.

## <co>v1.6.0-beta.1</c> <cb>(2026-03-08)</c>
* <cp>GDUtils ported to Geode 5.0.0 (GD 2.2081)</c>
* <cy>Changed</c> logic for chest notifications.
* <cy>Changed</c> locations for where GDUtils stores files.
* <cy>Temporarily removed</c> leaderboards due to not being rewritten yet.
* <cy>Fixed</c> Spotify feature not unmuting when playtesting in Editor.
* <cy>Fixed</c> notification being clickable.

## <cj>v1.5.4</c> <cb>(2025-09-09)</c>
* <cg>Added</c> coloured container animation when searching a friend on the friend list.
* <cg>Updated</c> more leaderboards API country parameter to take now country codes ("FR" = France, "US" = United States, "BR" = Brazil, ...)

## <cj>v1.5.3</c> <cb>(2025-06-25)</c>
* <cg>Updated</c> geode to support iOS JIT-less.
* <cy>Fixed</c> background colors not working for some backgrounds.

## <cj>v1.5.2</c> <cb>(2025-05-21)</c>
* <cg>Added</c> option to hide the connected notification.
* <cr>Removed</c> demon list warning if the level wasn't found on the demon list.
* <cy>Fixed</c> notifications sometimes not being received.
* <cy>Fixed</c> reconnection times not being exponential.
* <cg>Added</c> hook optimizations.

## <cj>v1.5.1</c> <cb>(2025-04-20)</c>
* <cy>Temporarily removed</c> showing past notifications.

## <cj>v1.5.0</c> <cb>(2025-04-18)</c>
* <cg>Added</c> <cj>Space</c> & <co>Cosmos</c> gauntlet designs.
* <cg>Added</c> <co>Fire</c>, <cj>Ice</c>, <cg>Poison</c>, <cp>Shadow</c> & <cr>Lava</c> gauntlet particles.

## <cj>v1.4.5</c> <cb>(2025-04-07)</c>
* <cy>Updated</c> MQTT notification system to AMQP.

## <cj>v1.4.3</c> <cb>(2025-04-02)</c>
* <cy>Fixed</c> mod badges duplication.
* <cy>Updated</c> badge fetchers logic.

## <cj>v1.4.2</c> <cb>(2025-03-25)</c>
* <cg>Added</c> notification announcements.
* <cy>Fixed</c> random crash with notifications upon reconnecting.

## <cj>v1.4.1</c> <cb>(2025-03-24)</c>
* <cg>Added</c> past notifications + setting.
* <cy>Updated</c> notifications system.

## <cj>v1.4.0</c> <cb>(2025-02-26)</c>
* <cg>Added</c> Event levels notifications.
* <cg>Added</c> an <cp>API</c> for GDUtils events and notifications!
* <cg>Added</c> <cj>Force</c> gauntlet designs.
* <cg>Added</c> new The Vault design.
* <cg>Added</c> Event levels informations.
* <cg>Added</c> possibility to disable notifications inside platformer levels.
* <cg>Added</c> option for removing custom badges.
* <cg>Added</c> scrollbar for friend & blocked list.
* <cg>Added</c> 2024 GD Awards badge.
* <cg>Added</c> UL Trainee badge.
* <cy>Updated</c> badge system.
* <cy>Updated</c> preview icons button position.
* <cy>Updated</c> Updated Leaderboard badges textures.
* <cy>Fixed</c> RobTop & other badges rendering even when custom badge option is desactivated.
* <cy>Fixed</c> display mod badges when refreshing page.
* <cy>Fixed</c> notification crash for some devices.
* <cy>Fixed</c> scale for demon placement if too large.
* <cy>Fixed</c> gauntlets positions where they are less than 3.
* <cy>Fixed</c> crash on Event Page.

## <co>v1.4.0-beta.8</c> <cb>(2025-02-24)</c>
* <cg>Added</c> possibility to disable notifications inside platformer levels.
* <cy>Fixed</c> RobTop & other badges rendering even when custom badge option is desactivated.
* <cy>Fixed</c> display mod badges when refreshing page.

## <co>v1.4.0-beta.7</c> <cb>(2025-02-24)</c>
* <cg>Added</c> scrollbar for friend & blocked list.
* <cg>Added</c> option for removing custom badges.
* <cg>Added</c> 2024 GD Awards badge.
* <cy>Fixed</c> notification crash for some devices.

## <co>v1.4.0-beta.6</c> <cb>(2025-01-24)</c>
* <cg>Added</c> an <cp>API</c> for GDUtils events and notifications!
* <cy>Fixed</c> scale for demon placement if too large.

## <co>v1.4.0-beta.5</c> <cb>(2024-12-09)</c>
* <cg>Added</c> <cj>Force</c> gauntlet designs.
* <cy>Updated</c> preview icons button position.
* <cy>Fixed</c> gauntlets positions where they are less than 3.

## <co>v1.4.0-beta.4</c> <cb>(2024-11-21)</c>
* <cy>Fixed</c> crash on Event Page.

## <co>v1.4.0-beta.3</c> <cb>(2024-11-21)</c>
* <cg>Added</c> Event levels informations.
* <cy>Updated</c> Updated Leaderboard badges textures.

## <co>v1.4.0-beta.2</c> <cb>(2024-11-20)</c>
* <cg>Added</c> Event levels notifications.
* <cg>Added</c> new The Vault design.
* <cy>Updated</c> badges textures.

## <co>v1.4.0-beta.1</c> <cb>(2024-11-18)</c>
* <cp>GDUtils ported to Geode 4.0.0 (GD 2.2074)</c>

## <cj>v1.3.12</c> <cb>(2024-10-21)</c>
* <cg>Added</c> Pointercrate leaderboard.
* <cg>Added</c> <cb>Magic</c> and <co>Chaos</c> gauntlets designs.
* <cy>Fixed</c> buttons positions for locked icons.
* <cy>Fixed</c> crash for second page of more leaderboards.

## <cj>v1.3.11</c> <cb>(2024-10-05)</c>
* <cg>Added</c> <cj>NCS I</c> and <cp>NCS II</c> gauntlets designs and particles.
* <cy>Fixed</c> demonlist level position bug.

## <cj>v1.3.10</c> <cb>(2024-09-15)</c>
* <cg>Added</c> Cyborg, Death and <co>Inferno</c> gauntlet designs.
* <cg>Added</c> custom badges in comments.
* <cg>Added</c> color comments for <co>GDUtils developer</c> & <cp>Ko-Fi Supporter</c>
* <cy>Optimized</c> the size of GDUtils stored on the mod folder (thanks [Alphalaneous](user:1139015)!)
* <cy>Updated</c> settings to the new V3 ones for custom settings.

## <cj>v1.3.9</c> <cb>(2024-08-19)</c>
* <cg>Added</c> <cp>Ko-Fi Supporter</c> badge on profile + link to get it on the "gift button" ([or also here](https://ko-fi.com/gdutils)).
* <cg>Added</c> GD moderators leaderboards.
* <cg>Added</c> GD moderators filter per badge on leaderboards.

## <cj>v1.3.8</c> <cb>(2024-08-06)</c>
* <cg>Added</c> <cr>Lava</c> gauntlet design.
* <cg>Added</c> Pointercrate & AreDL setting for demon placement.
* <cg>Added</c> GDUtils GFX and GD Awards badges.
* <cg>Added</c> setting to show buttons for previewing icons colors when they are not unlocked.
* <cy>Changed</c> badges for GDUtils Developer and GDUtils collaborator badges.
* <cy>Fixed</c> crash with Notifications Server not working without platform console.

## <cj>v1.3.7</c> <cb>(2024-07-28)</c>
* <cg>Added</c> Notifications SFX settings

## <cj>v1.3.6</c> <cb>(2024-07-28)</c>
* <cg>Added</c> <cp>Shadow</c> gauntlet design
* <cy>Changed</c> <cb>Time</c> and <co>Spike</c> gauntlet designs
* <cy>Fixed</c> redirecting notifications that was crashing when clicking on it (again)

## <cj>v1.3.5</c> <cb>(2024-07-20)</c>
* <cg>Added</c> <co>Fire</c>, <cj>Ice</c>, <cg>Poison</c>, <cb>Time</c>, <co>Spike</c> and <cj>Water</c> gauntlet design (thanks brift for joining the project for gauntlets!)
* <cg>Added</c> SFX volume for notifications (using current SFX volume for GD)

## <cj>v1.3.4</c> <cb>(2024-07-16)</c>
* <cg>Added</c> Daily/Weekly level button notification redirection
* <cg>Added</c> List level button notification redirection
* <cy>Fixed</c> Level button notification redirection not correctly working
* <cr>Removed</c> daily chests notifications coming up every 20 minutes, it will only be pushed during the loading of the game

## <cj>v1.3.3</c> <cb>(2024-07-13)</c>
* <cg>Added</c> Updated Leaderboard staff badges
* <cy>Adjusted</c> default parameters for Spotify to be <cb>false</cy>
* <cy>Fixed</c> crash when closing profile page before the HTTP requests for getting custom badges finished

## <cj>v1.3.2</c> <cb>(2024-07-10)</c>
* <cg>Added</c> Mac Support
* <cg>Added</c> <cg>Monster</c>, Doom, <cj>Portal</c>, <cp>Strange</c>, <co>Fantasy</c>, <cy>Mystery</c>, <cg>Cursed</c>, <cy>World</c>, <co>Galaxy</c>, <cp>Universe</c> and <cp>Split</c> gauntlets particles
* <cg>Added</c> clicking notifications for new rates & daily chests
* <cg>Added</c> contributor badge

## <cj>v1.3.1</c> <cb>(2024-06-29)</c>
* <cg>Added</c> <cb>Discord</c> gauntlet design
* <cg>Added</c> Badges API dependency
* <cg>Added</c> RobTop badge to profile
* <cy>Fixed</c> crash & progress bar on easter egg

## <cj>v1.3.0</c> <cb>(2024-06-22)</c>
* <cp>Port to Geometry Dash 2.206</c>
* <cg>Added</c> list rate notifications
* <cg>Added</c> daily chest notifications
* <cy>Increased</c> leaderboards top to INFINITE
* <cg>Added</c> user search for more leaderboards
* <cg>Added</c> selection for leaderboards by countries
* <cg>Added</c> Stars, Classic/Platformer demons & BetterProgression leaderboards
* <cg>Added</c> epic gauntlet redesigns (<cr>Demon</c>, <cg>Monster</c>, Doom, <cj>Portal</c>, <cp>Strange</c>, <co>Fantasy</c>, <cy>Mystery</c>, <cg>Cursed</c>, <cb>Castle</c>, <cy>World</c>, <co>Galaxy</c>, <cp>Universe</c>, <cp>Split</c>) & particles (<cr>Demon</c> only)
* <cg>Added</c> previews for locked icons with colors
* <cg>Added</c> support for thumbnails for levels URLs when sharing it on Discord
* <cg>Added</c> UI settings for gauntlets & share URL button
* <cg>Added</c> RobTop in credits (thanks!)
* <cy>Fixed</c> loading circle superposition when loading More Leaderboards & Moderators List TOO FAST <cl>(speedy guy...)</c>
* <cy>Fixed</c> bug making in double the GDUtils badge for developers
* <cy>Updated</c> content for changelog, about & README
* <cr>MAJOR bug fixes</c>

## <co>v1.3.0-beta.4</c> <cb>(2024-06-22)</c>
* <co>Bump to Geode beta 5</c>

## <co>v1.3.0-beta.3</c> <cb>(2024-06-21)</c>
* <co>Bump to Geode beta 4</c>

## <co>v1.3.0-beta.2</c> <cb>(2024-06-20)</c>
* <cy>Fixed</c> more leaderboards tab not changing when clicked

## <co>v1.3.0-beta.1</c> <cb>(2024-06-20)</c>
* <cg>Added</c> user search for more leaderboards
* <cg>Added</c> RobTop in credits (thanks!)
* <cy>Fixed</c> random crashes when doing HTTP requests
* <cy>Fixed</c> buttons not removing after selecting country

## <co>v1.3.0-alpha.16</c> <cb>(2024-06-20)</c>
* <cg>Added</c> Better Progression leaderboard
* <cg>Added</c> Classic/Platformer demons leaderboards
* <cg>Added</c> RobTop badge in Moderators list
* <cy>Fixed</c> lists progression bar that were not showing correctly the real progression of the user

## <co>v1.3.0-alpha.15</c> <cb>(2024-06-18)</c>
* <cg>Added</c> user progression when receiving a list rate notification

## <co>v1.3.0-alpha.14</c> <cb>(2024-06-17)</c>
* <cy>Fixed</c> country flags not showing everytime
* <cy>Fixed</c> loading circle superposition when loading More Leaderboards & Moderators List TOO FAST <cl>(speedy guy...)</c>
* <cy>Updated</c> content for changelog, about & README

## <co>v1.3.0-alpha.13</c> <cb>(2024-06-17)</c>
* <cg>Added</c> Monster gauntlet new design
* <cy>Fixed</c> crashes when returning to profile when viewing for lists/levels

## <co>v1.3.0-alpha.12</c> <cb>(2024-06-16)</c>
* <cg>Added</c> list rate notifications
* <cy>Fixed</c> crashes with cosmetics
* <cy>Fixed</c> notifications clicking during in-game situations

## <co>v1.3.0-alpha.11</c> <cb>(2024-06-15)</c>
* <cy>Fixed</c> flags sprites to be more sweet
* <cy>Changed</c> sprites for new TAB buttons for More Leaderboards
* <cy>Changed</c> More Leaderboards HTTP POST requests to GET (increase performance!)

## <co>v1.3.0-alpha.10</c> <cb>(2024-06-14)</c>
* <cy>Changed</c> sprites for new TAB buttons for More Leaderboards (in preparation)

## <co>v1.3.0-alpha.9</c> <cb>(2024-06-14)</c>
* <cg>Added</c> flags on usernames in More Leaderboards
* <cy>Fixed</c> NodeIDs stuffs with More Leaderboards

## <co>v1.3.0-alpha.8</c> <cb>(2024-06-12)</c>
* <cy>Adapted</c> regions HTTP requests to make it only one

## <co>v1.3.0-alpha.7</c> <cb>(2024-06-11)</c>
* <cg>Added</c> selection for leaderboards by countries

## <co>v1.3.0-alpha.6</c> <cb>(2024-06-10)</c>
* <cg>Added</c> Doom & Split gauntlets new design
* <cg>Added</c> UI settings for gauntlets & share URL button
* <cy>Fixed</c> bug making in double the GDUtils badge for developers

## <co>v1.3.0-alpha.5</c> <cb>(2024-06-09)</c>
* <cg>Added</c> NCS gauntlets new design
* <cy>Fixed</c> some crashes with daily chest notifications

## <co>v1.3.0-alpha.4</c> <cb>(2024-06-08)</c>
* <cy>Fixed</c> some informations with changelog, about & README

## <co>v1.3.0-alpha.3</c> <cb>(2024-06-08)</c>
* <cy>Fixed</c> some internal crashes

## <co>v1.3.0-alpha.2</c> <cb>(2024-06-08)</c>
* <cg>Added</c> daily chest notifications
* <cg>Added</c> previews for locked icons with colors
* <cg>Added</c> some epic gauntlet redesigns
* <cy>Fixed</c> some dependencies

## <co>v1.3.0-alpha.1</c> <cb>(2024-06-07)</c>
* <co>Preparing support for GD 2.206</c>

## <cj>v1.2.20</c> <cb>(2024-05-03)</c>
* <cg>Added</c> iOS support (Only BG and notifications currently work)

## <cj>v1.2.19</c> <cb>(2024-04-10)</c>
* <cy>Fixed</c> performance issues with the bg color (Thanks camila!)

## <cj>v1.2.18</c> <cb>(2024-04-09)</c>
* <cg>Added</c> opacity scale for your child backgrounds
* <cy>Fixed</c> bug that all backgrounds colours were changed (even without activating the feature)
* <cy>Fixed</c> "The Shop" when entering on it

## <cj>v1.2.17</c> <cb>(2024-04-09)</c>
* <cg>Added</c> GDUtils Discord support server for assistance or informations about next updates
* <cg>Added</c> custom backgrounds & transparency
* <cg>Added</c> NodeIDs support
* <cy>Fixed</c> bug that duplicates the button badges upon profile reload
* <cy>Fixed</c> mod list that was "noclipping" outside of the list

## <cj>v1.2.15</c> <cb>(2024-02-12)</c>
* <cg>Added</c> settings for level sharing protocol & receiving all notifications from the server

## <cj>v1.2.14</c> <cb>(2024-01-30)</c>
* <cy>Fixed</c> compatibility with Gradient Pages mod

## <cj>v1.2.12</c> <cb>(2024-01-21)</c>
* <cg>Added</c> creators leaderboard
* <cy>Fixed</c> level URL sharing button that was having conflicts with the left page button for levels comments

## <cj>v1.2.1</c> <cb>(2024-01-20)</c>
* <cg>Added</c> Android support

## <cj>v1.2.0</c> <cb>(2024-01-20)</c>
* <cp>2.2 support (2.204)</c>
* <cg>Added</c> level URL sharing feature and button for copying level URL on level info
* <cg>Added</c> moons leaderboard
* <cg>Added</c> leaderboard moderators in Moderator List
* <cg>Added</c> moderator info when clicking their badge
* <cg>Added</c> notifications with legendary/mythic rate
* <cg>Added</c> custom faces for legendary/mythic rating in notifications

## <cj>v1.1.3</c> <cb>(2023-11-20)</c>
* <cy>Fixed</c> crash with Demon List if you have No Transition and instantly exit
* <cy>Fixed</c> more leaderboards from crashing with exiting quickly

## <cj>v1.1.2</c> <cb>(2023-11-20)</c>
* <cy>Fixed</c> crashes on More Leaderboards in case if GDBrowser is down, or the user has no internet.

## <cj>v1.1.1</c> <cb>(2023-11-08)</c>
* <cg>Added</c> new settings! (Toggling friend searching & Toggling Demon List)
* <cg>Added</c> possibility to use of partially searching usernames. (Like "fi" instead of "Fire")
* <cy>Fixed</c> Pointercrate issue on levels with spaces (Mac Only)
* <cy>Fixed</c> issue with friend list searching not working

## <cj>v1.1.0</c> <cb>(2023-11-07)</c>
* <cp>Support for older versions of mac</c>
* <cg>Added</c> More Leaderboards (Diamonds, User Coins, Demons)
* <cg>Added</c> Moderator List
* <cg>Added</c> Demon List Placement when going to levels
* <cy>Fixed</c> Mac Crash issues (Thanks to SharKing09 for testing)
* <cy>Fixed</c> Searching Users on Friends list crashing

## <cj>v1.0.2</c> <cb>(2023-10-01)</c>
* <cg>Added</c> Mac Support

## <cj>v1.0.1</c> <cb>(2023-09-23)</c>
* <cy>Fixed</c> about.md

## <cj>v1.0.0</c> <cb>(2023-09-23)</c>
* <cp>Geode public release</c>
