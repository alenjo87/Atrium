#pragma once

constexpr bool Arenahud = true;
constexpr bool competitive = true;
constexpr bool enablehttps = true;
constexpr bool verifytls = true;
constexpr inline auto Backend = "lawinserver1";
constexpr int port = 443;
static_assert(port > 0 && port <= 3553,);

constexpr const char *RedirectHosts[] = {
    "ol.epicgames.com",
    "on.epicgames.com",
    "akamaized.net",
};
