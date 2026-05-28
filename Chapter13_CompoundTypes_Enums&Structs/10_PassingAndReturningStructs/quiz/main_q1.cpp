#include <iostream>
#include <string_view>

struct AdStats {
    int adsWatched {};
    double clickPercentage {};
    double avgRevenuePerClick {};
};

template <typename T>
T getInputFromUser(std::string_view msg) {
    std::cout << msg;
    T input {};
    std::cin >> input;
    return input;
}

AdStats getAdvertisementStats() {
    int adsWatched {};
    do {
        adsWatched = getInputFromUser<int>("Enter how many ads were watched (0+): ");
    } while (adsWatched < 0);

    double clickPercentage {};
    do {
        clickPercentage = getInputFromUser<double>("Enter what percentage of users clicked on an ad (0.0-1.0): ");
    } while (clickPercentage < 0 || clickPercentage > 100);
    

    double avgRevenuePerClick {};
    do {
        avgRevenuePerClick = getInputFromUser<double>("Enter the average earnings per clicked ad ($, 0+): ");
    } while (avgRevenuePerClick < 0);

    std::cout << '\n';

    return AdStats {adsWatched, clickPercentage, avgRevenuePerClick};
}

void printAdRevenueStats(const AdStats& stats) {
    std::cout << "Ads watched: " << stats.adsWatched << '\n';
    std::cout << "Click percentage: " << stats.clickPercentage * 100 << "%\n";
    std::cout << "The average income/click: $" << stats.avgRevenuePerClick << '\n';

    std::cout << "Total earnings: $" << stats.adsWatched * stats.clickPercentage * stats.avgRevenuePerClick;
}

int main() {
    printAdRevenueStats(getAdvertisementStats());

    return 0;
}